# <PROJECT_NAME>

> Modern C++20 systems project built with CMake, Ninja, and GoogleTest.

---

## Quick Start

```bash
cmake --preset ninja-release
cmake --build --preset ninja-release
ctest --preset ninja-release
```

## Documentation

- [AGENTS.md](AGENTS.md) — AI assistant invariants and verification commands
- [CODE_STYLE.md](CODE_STYLE.md) — Clean code, `.clang-format`, and `.clang-tidy` rules
- [GIT_WORKFLOW.md](GIT_WORKFLOW.md) — Branching, Conventional Commits, and PR rules
- [TESTING.md](TESTING.md) — GoogleTest and CTest verification strategy
- [docs/DESIGN.md](docs/DESIGN.md) — System architecture and memory/latency contracts
- [docs/adr/README.md](docs/adr/README.md) — Architecture Decision Records
