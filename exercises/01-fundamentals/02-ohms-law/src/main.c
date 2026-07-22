/*
 * Exercise: Ohm's Law Current Calculator
 *
 * Objective:
 * Calculate the electric current through a resistor using voltage
 * and resistance.
 *
 * Formula:
 * I = V / R
 *
 * Given values:
 * - Voltage: 5.0 V
 * - Resistance: 220.0 ohms
 *
 * Requirements:
 * 1. Store voltage in a local constant.
 * 2. Store resistance in a local constant.
 * 3. Calculate current in amperes.
 * 4. Convert current from amperes to milliamperes.
 * 5. Print voltage, resistance, current in amperes and current in
 *    milliamperes.
 * 6. Compile without warnings.
 *
 * Expected output:
 * Voltage: 5.00 V
 * Resistance: 220.00 ohms
 * Current: 0.022727 A
 * Current: 22.73 mA
 *
 * Restrictions:
 * - Do not use user input.
 * - Do not use global variables.
 * - Do not write the calculated current directly.
 * - Do not use conditional statements yet.
 */

#include <stdio.h>

int main(void)
{
    const double voltage = 5.0; /* Voltage in volts */
    const double resistance = 220.0; /* Resistance in ohms */
    const double current = voltage / resistance; /* Current in amperes */
    const double current_mah = current*1000; /* Current in milliamperes */


    printf("Voltage: %.2f V\n", voltage);
    printf("Resistance: %.2f ohms\n", resistance);
    printf("Current: %.6f A\n", current);
    printf("Current: %.2f mA\n", current_mah);

    return 0;
}