#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* The seed lowers the C-shaped bootstrap dialect by translating its tokens.
 * The host C11 compiler parses and checks the resulting translation unit. */
static int identifier_char(int c)
{
    return c == '_' || isalnum(c);
}

static int emit_word(FILE *in, FILE *out, int c)
{
    char word[8];
    size_t size = 0;
    do {
        if (size == sizeof word - 1) {
            if (fwrite(word, 1, size, out) != size)
                return EOF;
            do {
                if (fputc(c, out) == EOF)
                    return EOF;
                c = fgetc(in);
            } while (identifier_char(c));
            return c;
        }
        word[size++] = (char)c;
        c = fgetc(in);
    } while (identifier_char(c));
    word[size] = '\0';

    const char *replacement = word;
    if (strcmp(word, "record") == 0)
        replacement = "struct";
    else if (strcmp(word, "proc") == 0 || strcmp(word, "let") == 0)
        replacement = " ";
    if (fputs(replacement, out) == EOF)
        return EOF;
    return c;
}

static int translate(FILE *in, FILE *out)
{
    enum { NORMAL, LINE_COMMENT, BLOCK_COMMENT, DIRECTIVE, STRING, CHARACTER } state = NORMAL;
    int escaped = 0;
    int previous = 0;
    int at_line_start = 1;
    int c = fgetc(in);

    while (c != EOF) {
        if (state == NORMAL && identifier_char(c)) {
            c = emit_word(in, out, c);
            at_line_start = 0;
            continue;
        }
        if (fputc(c, out) == EOF)
            return 0;
        int next = fgetc(in);
        switch (state) {
        case NORMAL:
            if (c == '#' && at_line_start)
                state = DIRECTIVE;
            else if (c == '"')
                state = STRING;
            else if (c == '\'')
                state = CHARACTER;
            else if (c == '/' && (next == '/' || next == '*')) {
                state = next == '/' ? LINE_COMMENT : BLOCK_COMMENT;
                if (fputc(next, out) == EOF)
                    return 0;
                c = fgetc(in);
                previous = 0;
                at_line_start = 0;
                continue;
            }
            break;
        case STRING:
        case CHARACTER:
            if (escaped)
                escaped = 0;
            else if (c == '\\')
                escaped = 1;
            else if ((state == STRING && c == '"') ||
                     (state == CHARACTER && c == '\''))
                state = NORMAL;
            else if (c == '\n')
                return 0;
            break;
        case BLOCK_COMMENT:
            if (previous == '*' && c == '/')
                state = NORMAL;
            break;
        case LINE_COMMENT:
        case DIRECTIVE:
            if (c == '\n' && previous != '\\')
                state = NORMAL;
            break;
        }
        if (c == '\n')
            at_line_start = 1;
        else if (!isspace(c))
            at_line_start = 0;
        previous = c;
        c = next;
    }
    return !ferror(in) && !ferror(out) &&
           state != BLOCK_COMMENT && state != STRING && state != CHARACTER;
}

int main(int argc, char **argv)
{
    if (argc != 3 || strcmp(argv[1], "emit-c") != 0) {
        fputs("usage: clya emit-c INPUT.clya\n", stderr);
        return EXIT_FAILURE;
    }
    FILE *in = fopen(argv[2], "r");
    if (in == NULL) {
        perror(argv[2]);
        return EXIT_FAILURE;
    }
    int ok = translate(in, stdout);
    if (fclose(in) == EOF)
        ok = 0;
    if (fflush(stdout) == EOF)
        ok = 0;
    if (!ok)
        fprintf(stderr, "%s: invalid token or I/O failure\n", argv[2]);
    return ok ? EXIT_SUCCESS : EXIT_FAILURE;
}
