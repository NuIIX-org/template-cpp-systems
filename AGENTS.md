# AI Assistant Engineering Invariants (`AGENTS.md`)

## 1. Universal Rules

- Never commit directly to `main`; use `<type>/issue-<N>-<slug>` or `<type>/<slug>` branches.
- Follow Conventional Commits (`<type>(<scope>): <imperative lowercase description>`).
- Never commit `.env`, credentials, or compiled build artifacts (`build/`).
- Document significant architectural decisions in `docs/adr/NNNN-title.md`.

## 2. C++ Systems Invariants

- Target C++20 with warnings treated as errors (`-Wall -Wextra -Wpedantic -Werror`, `/W4 /WX`).
- Prefer RAII, `std::span` / `std::string_view`, smart pointers, and `noexcept` where appropriate; avoid raw owning `new`/`delete`.
- Validate boundaries and throw typed exceptions or return explicit status types.

## 3. Mandatory Verification Gate

```bash
cmake --preset ninja-release
cmake --build --preset ninja-release
ctest --preset ninja-release
```
