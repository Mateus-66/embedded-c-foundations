/*
 * Exercise: Temperature Conversion
 *
 * Objective:
 * Convert a Celsius temperature to Fahrenheit while handling precedence and division.
 *
 * Concepts:
 * - Expressions
 * - precedence
 * - floating-point division
 * - printf
 *
 * Given values:
 * - A Celsius value selected by the student.
 *
 * Formula:
 * - F = (C * 9 / 5) + 32.
 *
 * Requirements:
 * 1. Store a Celsius value locally.
 * 2. Calculate the corresponding Fahrenheit value.
 * 3. Use types that preserve the fractional result.
 * 4. Print both temperatures with units.
 *
 * Expected output example:
 * A labeled Celsius-to-Fahrenheit conversion.
 *
 * Restrictions:
 * - No user input, conditionals, or loops. Do not write the converted result directly.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    const double celsius = 25.0; /* Celsius temperature */
    const double fahrenheit = (celsius * 9.0 / 5.0) + 32.0; /* Fahrenheit temperature */
    printf("Celsius: %.2f °C\n", celsius);
    printf("Fahrenheit: %.2f °F\n", fahrenheit);

    return 0;
}

