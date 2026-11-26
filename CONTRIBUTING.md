# Contributing to Split

## Language standard

- The agent's public header (`lib/include/split/split.h`) must compile as C++17. The `split_header_check_cxx17` target checks this on every build.
- Agent and host internals use C++23.

## Code style

- Format with `.clang-format`.
- C++ headers use the `.h` extension.
- Include project headers with quotes: `#include "split/split.h"`.
- Include standard and third-party headers with angle brackets: `#include <print>`, `#include <catch2/catch_test_macros.hpp>`.

## Tests

Unit tests use Catch2 and run through `ctest`.
