# Coding Standards

Future implementation uses C17. Names and comments are written in English: functions and variables use `snake_case`; constants and macros use `UPPER_SNAKE_CASE`. Headers use include guards.

Keep functions small and cohesive. Validate arguments at public boundaries, report errors explicitly, and avoid mutable global state. Replace magic numbers with named constants where context is not self-evident.

Memory ownership must be explicit: document who allocates, who releases, and whether a pointer may be null. Do not rely on undefined behavior, including invalid pointer access, signed overflow, uninitialized reads, or invalid shifts.

Compile with at least:

```text
-Wall -Wextra -Wpedantic -Wconversion -Wshadow
```

Use consistent formatting, meaningful names, and review warnings before treating a change as complete.
