# Clya

- Clya continues NewClay toward v2.0. Use clya for the CLI and .clya for source.
- Work directly on main. Ask before pushing or deleting files or history.
- Follow ROADMAP.md one milestone at a time. Keep diffs focused.
- Preserve inherited BSD notices, attribution and third-party licenses.
- Phase 1 keeps C++17, LLVM, the original semantics and all 424 tests.
- Build and test only on GitHub Actions via .github/workflows/build.yml on ubuntu-latest.
- No local LLVM builds or Docker. Fix CI failures without weakening tests.
- Leave archive/c11-seed out of the active toolchain.
- Complete CMIR and the v2 language before self-hosting.
- Require matching Stage 2 and 3 C11 output and a reproducible bootstrap.
- After v2.0 LTS, accept bug fixes only on the LTS line.
