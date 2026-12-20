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
with GCC and Clang. The compiler source is in `src/main.clya`, written in the same C-shaped
dialect. CI uses the seed to build Stage 1, then builds Stages 2 and 3 and
compares their generated C11 byte for byte. Every stage also compiles and
runs all three smoke programs and checks invalid-input exits.

This bootstrap implementation translates tokens. Parsing, type checking and
native code generation are performed by the host C11 compiler. A native
Clya parser, type propagation and semantic IR remain future work.
