# Embedded C Foundations

An incremental C17 study repository for Electronics Engineering students who want to build sound programming habits before applying them to embedded systems.

## Purpose

The repository organizes practice from core C concepts to a simulated thermal-controller state-machine project. Its electronics focus appears in later topics such as bitwise operations, simulated registers, input conditioning, fault handling, and finite-state machines. It intentionally grows with the student: exercises, tests, reusable patterns, and the final project are not implemented yet.

## Technologies

- C17
- GCC (primary local compiler), with future CI compatibility considered for Clang
- CMake and Ninja
- GDB for learning-oriented debugging

## Repository map

- `exercises/` — staged practice modules.
- `embedded-patterns/` — future embedded design-pattern studies.
- `projects/thermal-controller-fsm/` — future integrating simulation.
- `docs/` — study process, standards, roadmap, and progress tracking.
- `include/`, `src/`, and `tests/` — reserved for future implementation.

## Study method

Follow the roadmap in order, solve one exercise manually, compile with strict warnings, test edge cases, debug what you do not understand, and record the learning outcome. The exercise workflow provides the repeatable process; the Portuguese study guide offers practical guidance for daily study.

## Configure the project

Ensure `gcc`, CMake, and Ninja are available on `PATH`, then run:

```sh
cmake --preset dev
cmake --build --preset dev
```

The scaffold intentionally has no build targets yet; these commands validate the project configuration.

## Progress

Use [the progress tracker](docs/progress.md) after each study session. Module and pattern READMEs state their planned scope and advancement criteria.

## Roadmap

The learning path moves from C fundamentals through control flow, functions, memory, data representation, embedded patterns, and an integrating logical simulation. See the detailed [study roadmap](docs/study-roadmap.md).

## License

This project is distributed under the [MIT License](LICENSE).
