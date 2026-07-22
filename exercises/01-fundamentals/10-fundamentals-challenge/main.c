/*
 * Exercise: Fundamentals Challenge: Circuit Report
 *
 * Objective:
 * Create a compact circuit report combining the fundamentals studied in this module.
 *
 * Concepts:
 * - Types
 * - constants
 * - arithmetic
 * - formatted output
 * - ADC scaling
 *
 * Given values:
 * - Voltage, current, elapsed time, and a 12-bit ADC reading selected by the student.
 *
 * Formula:
 * - P = V * I; energy uses power and elapsed time; ADC reference is 3.3 V over 0 to 4095.
 *
 * Requirements:
 * 1. Choose local values with clear units.
 * 2. Report voltage, current, power, energy, and scaled ADC voltage.
 * 3. Use appropriate types and formatted output.
 * 4. Keep the report easy to read.
 *
 * Expected output example:
 * A multi-line circuit report with labeled values and units.
 *
 * Restrictions:
 * - No user input, conditionals, loops, arrays, or helper functions. Do not hard-code calculated results.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h>


int main(void)
{
    /*ADC CONFIGURATIONS*/
    const uint16_t adc = 3000u; /* Voltage in volts */
    const uint16_t adc_max_value = 4095u; /* Maximum value for a 12-bit ADC */
    const double reference_voltage = 3.3; /* Reference voltage in volts */
    /*CIRCUIT PARAMETERS*/
    const double voltage = ((double)(adc) / (double)(adc_max_value)) * reference_voltage;
    const double current = 1.5;   /* Current in amperes */   
    const double elapsed_time = 2.0; /* Elapsed time in seconds */    
    /*EQUATIONS*/
    const double power = voltage * current; /* Power in watts */
    const double energy = power * elapsed_time; /* Energy in joules */
    

    printf("Circuit Report:\n");
    printf("%s\n", "----------------"); /* Print a horizontal line */
    printf("Voltage: %11.2f V\n", voltage); /* Print voltage */
    printf("Current: %11.2f A\n", current); /* Print current */
    printf("Power: %13.2f W\n", power); /* Print power */
    printf("Elapsed Time: %6.2f s\n", elapsed_time); /* Print elapsed time */
    printf("Energy: %12.2f J\n", energy); /* Print energy */
    
    return 0;
}

