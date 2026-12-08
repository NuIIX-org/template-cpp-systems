# GitHub Copilot Code Review Instructions

Follow [`AGENTS.md`](../AGENTS.md), [`CODE_STYLE.md`](../CODE_STYLE.md), and [`TESTING.md`](../TESTING.md) when reviewing Pull Requests.

## PR Review Checklist (C++20 Systems)

1. **Memory Safety & Modern C++20:**
   - Flag raw owning `new`/`delete`, non-RAII resource handles, dangling `std::string_view`/`std::span` lifetimes, and implicit narrowing conversions.
   - Require explicit bounds/precondition checks and typed exceptions or explicit error statuses at API boundaries.
2. **Compiler & Formatting Strictness:**
   - Ensure code compiles cleanly with `-Wall -Wextra -Wpedantic -Werror` (GCC/Clang) and `/W4 /WX` (MSVC), and conforms to `.clang-format` and `.clang-tidy`.
3. **Concurrency & Performance:**
   - Check for data races, unguarded shared state, unnecessary copies in hot paths, and missing `noexcept` / `const` qualifiers.
4. **Testing & Governance:**
   - Verify GoogleTest unit tests in `tests/` cover new paths and error cases, and `docs/adr/` is updated for interface/architecture changes.
5. **BYOK & External Provider Model Sync:**
   - Where BYOK or external providers are used, verify startup/pre-load logic queries every integrated provider to actualize available models dynamically (no hardcoded-only catalogs) and exposes the full model list per provider for user selection.
