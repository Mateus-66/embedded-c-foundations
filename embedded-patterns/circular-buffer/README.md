# Circular Buffer

## Embedded application

A circular buffer can decouple a data producer, such as an interrupt-driven receiver, from a slower consumer without shifting stored elements.

## Required knowledge

Array bounds, modular indexing, structs, and full-versus-empty invariants.

## Future deliverables

A documented bounded-buffer implementation with scenario-based tests.

## Validation criteria

Correct wraparound, explicit full and empty behavior, and no overwritten unread data unless the policy states otherwise.

## Common risks

Ambiguous full/empty state, off-by-one indexing, and unsafe concurrent access assumptions.
