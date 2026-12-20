# Clya

Clya is a programming language project targeting C11 and self-hosting.

## Stage 0

The seed translates a small C-shaped dialect. Use `record` for a C struct
tag, `proc` before a function declaration or definition and `let` before
a local declaration. Integer and pointer types, expressions, control flow
and C headers use C11 syntax. The seed translates tokens and delegates
parsing and type checks to the host C compiler. Preprocessor directives,
comments and literals are copied through.

```sh
cc -std=c11 seed/main.c -o clya
./clya emit-c tests/smoke.clya > smoke.c
cc -std=c11 smoke.c -o smoke
./smoke
```

The [bootstrap workflow](.github/workflows/bootstrap.yml) validates Stage 0
with GCC and Clang. The next milestone introduces the compiler in Clya.
Once it can compile itself, CI will compare the C11 output of Stages 2 and 3.
