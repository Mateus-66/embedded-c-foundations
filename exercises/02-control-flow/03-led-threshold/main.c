/*
 * Exercise: LED Threshold
 *
 * Objective:
 * Simulate an LED decision from a sensor reading and logical conditions.
 *
 * Concepts:
 * - Comparisons
 * - logical operators
 * - if/else
 *
 * Given values:
 * - A sensor reading and threshold selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Read a sensor value.
 * 2. Choose the required comparison conditions.
 * 3. Use logical operators where they improve the decision.
 * 4. Print whether the simulated LED should be on or off.
 *
 * Expected output example:
 * A labeled LED state based on the input.
 *
 * Restrictions:
 * - No loops, arrays, or hardware access.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void)
{
    uint16_t adc_sensor_value; // Simulated sensor reading    
    const uint16_t adc_max = 4095U; // Defined Max adc reading from sensor
    uint16_t threshold; // Threshold value for LED decision

    printf("Enter a simulated ADC sensor value (0 to 4095): ");
    scanf("%" SCNu16, &adc_sensor_value); // Read the sensor value from
    printf("Enter a threshold value (0 to 4095): ");
    scanf("%" SCNu16, &threshold); // Read the threshold value from
    
        if (adc_sensor_value > adc_max || threshold > adc_max) {
            printf("Error: Sensor value and threshold must be between 0 and 4095.\n");
            return 1; // Exit with error code
        }
        
        if (adc_sensor_value > threshold) {
            printf("LED is ON\n"); // LED should be on if sensor value exceeds threshold
        } else {
            printf("LED is OFF\n"); // LED should be off if sensor value does not exceed threshold
        }


    
    return 0;
}

