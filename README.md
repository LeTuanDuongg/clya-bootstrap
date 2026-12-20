# Clya

[![Build and tests](https://github.com/LeTuanDuongg/clya-bootstrap/actions/workflows/build.yml/badge.svg?branch=main)](https://github.com/LeTuanDuongg/clya-bootstrap/actions/workflows/build.yml)

Clya continues [NewClay](https://github.com/LeTuanDuongg/newclay/tree/5f01dec92607d9da1ca4dd42a29308df56cb9c9e)
toward v2.0. It inherits the [Clay](https://github.com/jckarter/clay) language,
C++17/LLVM compiler, standard library and original test suite.
The [roadmap](ROADMAP.md) covers CMIR, language changes and eventual self-hosting.

## Phase 1

The compiler is named `clya` and source files use `.clya`. See
[Hello World](examples/hello.clya) and the [language reference](doc/language-reference.md).
The inherited library directory remains `lib-clay/`.

[GitHub Actions](.github/workflows/build.yml) builds on Ubuntu with Clang,
LLVM, libclang, CMake, Ninja and Python 3. The baseline requires all 424
original tests to pass. The runner executes the following commands.

~~~sh
cmake -B build -G Ninja -DCMAKE_CXX_STANDARD=17
cmake --build build
build/compiler/clya --version
cmake --build build --target test
~~~

## Attribution

See the [BSD license](LICENSE.txt), [authors](AUTHORS.txt) and notices in
individual files. The [archived C11 experiment](archive/c11-seed/) retains
its own MIT license and is outside the active build.
