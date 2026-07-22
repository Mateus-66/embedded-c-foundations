/*
 * Exercise: Electrical Power
 *
 * Objective:
 * Calculate electrical power from locally defined voltage and current.
 *
 * Concepts:
 * - Local constants
 * - floating-point arithmetic
 * - printf
 *
 * Given values:
 * - Voltage and current values selected by the student.
 *
 * Formula:
 * - P = V * I.
 *
 * Requirements:
 * 1. Store voltage and current as local constants.
 * 2. Calculate power from the formula.
 * 3. Print voltage, current, and power with units.
 * 4. Compile without warnings.
 *
 * Expected output example:
 * A three-line report with voltage, current, and power.
 *
 * Restrictions:
 * - No user input, conditionals, or loops. Do not write the power result directly.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    const double voltage = 12.0; /* Voltage in volts */
    const double current = 1.5;   /* Current in amperes */
    const double power = voltage * current; /* Power in watts */
    printf("Voltage: %.2f V\n", voltage);
    printf("Current: %.2f A\n", current);
    printf("Power: %.2f W\n", power);

    return 0;
}

