# Study Roadmap

| Stage | Objective | Expected knowledge | Future deliverables | Completion criteria | Dependencies |
| --- | --- | --- | --- | --- | --- |
| 1. Fundamentals | Build a C base. | Types, expressions, I/O, compilation. | Small manual exercises. | Explain values, control program input, compile cleanly. | None. |
| 2. Control flow | Express decisions and repetition. | Conditions, loops, scope. | Branching and iteration exercises. | Cover normal and boundary paths. | Fundamentals. |
| 3. Functions | Decompose behavior. | Parameters, returns, interfaces. | Function-design exercises. | Write cohesive functions with clear contracts. | Control flow. |
| 4. Arrays and strings | Handle contiguous data. | Indexing, bounds, character arrays. | Data-processing exercises. | Validate bounds and string termination. | Functions. |
| 5. Pointers and memory | Reason about addresses and lifetime. | Indirection, dynamic memory, ownership. | Memory-safety exercises. | Explain ownership and avoid leaks and invalid access. | Arrays and strings. |
| 6. Structs and enums | Model related data and states. | Aggregates, enumerations, invariants. | Domain-model exercises. | Choose representations deliberately. | Pointers and memory. |
| 7. Bitwise and simulated registers | Represent hardware-like data. | Masks, shifts, register semantics. | Register-manipulation exercises. | Use masks safely and document bit intent. | Structs and enums. |
| 8. Data structures | Organize data under constraints. | Linear structures and complexity. | Structure implementation exercises. | State complexity and preserve invariants. | Pointers and memory. |
| 9. Embedded patterns | Apply reusable embedded design ideas. | Buffers, debouncing, state machines, faults. | Pattern studies and tests. | Validate behavior against defined scenarios. | Stages 6–8. |
| 10. Integrating project | Combine learning in a logical simulation. | State modeling, validation, testing. | Thermal-controller simulation. | Meet agreed acceptance criteria and explain design. | All previous stages. |

The roadmap describes study work only. Solutions are intentionally deferred until each stage is studied.
