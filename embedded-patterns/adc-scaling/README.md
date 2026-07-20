# ADC Scaling

## Embedded application

ADC scaling converts a raw sampled count into an engineering value suitable for monitoring or control logic.

## Required knowledge

Integer and floating-point conversions, ranges, precision, calibration concepts, and error handling.

## Future deliverables

A documented scaling model with boundary and calibration-oriented tests.

## Validation criteria

Known raw endpoints map predictably, units are explicit, and precision and overflow choices are justified.

## Common risks

Incorrect reference assumptions, integer truncation, overflow, unvalidated input range, and hidden units.
