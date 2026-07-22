# Exercise Workflow

For each exercise:

1. Read the statement.
2. Identify inputs and outputs.
3. List edge cases.
4. Write pseudocode.
5. Implement.
6. Compile with warnings enabled.
7. Test manually.
8. Debug unexpected behavior.
9. Review the exercise before marking it completed.
10. Document complexity and lessons learned when that is part of the exercise.

Use this structure for a simple exercise:

```text
exercise-name/
└── main.c
```

The build task creates `exercise-name/build/` automatically and writes `main.exe` there.
Build outputs stay ignored by Git. The complete statement, requirements, restrictions,
and TODOs belong in the opening comment of `main.c`; an individual README is not required.

AI may create scaffolds and educational statements, but must not solve an exercise,
replace student code, or mark work complete automatically. Give hints gradually,
explain compilation errors before proposing a correction, and review each exercise
before marking it completed.
