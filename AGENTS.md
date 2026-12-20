# Clya

- Use Clya for the language, `clya` for the CLI and `.clya` for source and tests.
- Work directly on `main`. Keep each bootstrap stage independently verifiable.
- Build and test on GitHub Actions with Ubuntu, a C11 compiler and Python 3.
- Keep the bootstrap independent of LLVM, Docker and inherited compiler code.
- Stage 0 is an original C11 seed in `seed/`. Stage 1 implements the compiler in `src/`.
- Stage 2 and Stage 3 must emit byte-identical C from the same compiler sources.
- Pause after verifying Stage 0 for review before implementing Stage 1.
- Retain the seed until a reproducible replacement bootstrap exists.
- License original Clya files under MIT, copyright LeTuanDuongg.
- After the self-hosted v1.0 LTS release, accept bug fixes only.
