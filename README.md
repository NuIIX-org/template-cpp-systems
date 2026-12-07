# <PROJECT_NAME>

[![C++ CI](https://github.com/NuIIX-org/template-cpp-systems/actions/workflows/ci.yml/badge.svg)](https://github.com/NuIIX-org/template-cpp-systems/actions/workflows/ci.yml)
[![CodeQL](https://github.com/NuIIX-org/template-cpp-systems/actions/workflows/codeql.yml/badge.svg)](https://github.com/NuIIX-org/template-cpp-systems/actions/workflows/codeql.yml)
[![License: Apache-2.0](https://img.shields.io/badge/License-Apache_2.0-blue.svg)](LICENSE)
[![Open in GitHub Codespaces](https://github.com/codespaces/badge.svg)](https://codespaces.new/NuIIX-org/template-cpp-systems)

> Modern C++20 systems project built with CMake, Ninja, GoogleTest, `.clang-format`, `.clang-tidy`, `CodeQL`, and DevContainers.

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
