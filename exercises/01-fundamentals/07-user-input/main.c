/*
 * Exercise: User Input
 *
 * Objective:
 * Read voltage and current, then report electrical power.
 *
 * Concepts:
 * - scanf
 * - printf
 * - local variables
 * - arithmetic
 *
 * Given values:
 * - Voltage and current entered by the user.
 *
 * Formula:
 * - P = V * I.
 *
 * Requirements:
 * 1. Prompt for voltage.
 * 2. Read voltage and current with scanf.
 * 3. Calculate power.
 * 4. Print the values and result with units.
 *
 * Expected output example:
 * Prompts followed by a labeled power report.
 *
 * Restrictions:
 * - Leave advanced input validation for the control-flow module. Do not use conditionals or loops.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    double voltage; /* Voltage in volts */
    double current; /* Current in amperes */
    double power; /* Power in watts */

    printf("Enter voltage (V): ");
    scanf("%lf", &voltage); /* Read voltage from user input */
    printf("Enter current (A): ");
    scanf("%lf", &current); /* Read current from user input */
    power = voltage * current; /* Calculate power */

    printf("Voltage: %.2f V\n", voltage);
    printf("Current: %.2f A\n", current);
    printf("Power: %.2f W\n", power);

    return 0;
}

