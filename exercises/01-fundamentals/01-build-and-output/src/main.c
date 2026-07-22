/*
 * Exercise: Electrical Power Calculator
 *
 * Objective:
 * Calculate electrical power from voltage and current.
 *
 * Requirements:
 * 1. Store voltage in a variable.
 * 2. Store current in a variable.
 * 3. Calculate power using P = V * I.
 * 4. Print voltage, current and power.
 * 5. Compile without warnings.
 *
 * Expected output example:
 * Voltage: 12.00 V
 * Current: 1.50 A
 * Power: 18.00 W
 *
 * Restrictions:
 * - Do not use user input yet.
 * - Do not use global variables.
 * - Do not write the numeric result directly.
 */

#include <stdio.h>

int main(void)
{
    const double voltage = 12.0; /* Voltage in volts */
    const double current = 1.5;   /* Current in amperes */
    const double power = voltage * current; /* Power in watts */


    printf("Voltage: %.2f V\n", voltage); /* Print voltage */
    printf("Current: %.2f A\n", current); /* Print current */
    printf("Power: %.2f W\n", power); /* Print power */

    return 0;
}