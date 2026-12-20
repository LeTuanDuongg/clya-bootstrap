# Clya v2.0 roadmap

## 1. Establish the Clya baseline

- Import NewClay 5f01dec92 with its compiler, library, tests and attribution.
- Adopt the clya CLI and .clya files without changing language semantics.
- Gate on all 424 original tests passing on Ubuntu in GitHub Actions.

## 2. Complete the v2 compiler and language

1. Specify CMIR with examples of calls, values, control flow and cleanup.
2. Build and verify CMIR for one function. Reject malformed IR in tests.
3. Lower CMIR to LLVM and compare behavior with the inherited backend.
4. Cover the original suite before making CMIR the default.
5. Add boundary type contracts with positive and negative tests.
6. Check second-class references and reject escapes.
7. Add explicit allocators and test ownership and cleanup on failure.
8. Emit C11 from CMIR and compare results with LLVM on the suite.

## 3. Self-host

Write the compiler and required runtime in Clya. Use the Phase 2 compiler
to build Stage 1. Build Stage 2 with Stage 1 and Stage 3 with Stage 2.
Require byte-identical generated C11 and passing tests at each stage.
Prove a fresh bootstrap from a reproducible C11 snapshot before retiring
the C++ and LLVM toolchain.

## 4. Release v2.0 LTS

Audit dependencies, licenses and attribution, document the bootstrap and
verify the release from a clean checkout. Maintain LTS with bug fixes only.
