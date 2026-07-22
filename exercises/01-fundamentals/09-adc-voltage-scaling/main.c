/*
 * Exercise: ADC Voltage Scaling
 *
 * Objective:
 * Convert a 12-bit raw ADC reading into a voltage.
 *
 * Concepts:
 * - Type conversion
 * - ranges
 * - floating-point arithmetic
 *
 * Given values:
 * - ADC range: 0 to 4095; reference voltage: 3.3 V; one raw reading selected by the student.
 *
 * Formula:
 * - Voltage = (raw_reading / 4095.0) * reference_voltage
 *
 * Requirements:
 * 1. Store the raw reading and reference voltage.
 * 2. Use an appropriate conversion so the scaling is not truncated.
 * 3. Calculate the voltage.
 * 4. Print raw reading and voltage with units.
 *
 * Expected output example:
 * A labeled raw-reading and voltage report.
 *
 * Restrictions:
 * - No user input, conditionals, or loops. Do not place the complete calculation expression in code.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h> /* Provides fixed-width integer types, such as uint16_t. */
#include <inttypes.h>

int main(void)
{
    uint16_t raw_reading = 2048U; /* Example raw ADC reading */
    const uint16_t adc_max_value = 4095U; /* Maximum value for a 12-bit ADC */
    const double reference_voltage = 3.3; /* Reference voltage in volts */
    const double voltage = ((double)(raw_reading) / (double)(adc_max_value)) * reference_voltage; /* Calculate voltage */

    printf("Raw ADC Reading: %" PRIu16 "\n", raw_reading); /* Print raw reading */
    printf("Voltage: %.3f V\n", voltage); /* Print calculated voltage */


    return 0;
}

