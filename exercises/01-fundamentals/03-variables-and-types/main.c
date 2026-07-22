/*
 * Exercise: Variables and Types
 *
 * Objective:
 * Declare and print values using fundamental C types, literals, and local constants.
 *
 * Concepts:
 * - int
 * - unsigned int
 * - float
 * - double
 * - char
 *
 * Given values:
 * - None.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Declare one value for each required type: int, unsigned int, float, double, and char.
 * 2. Use suitable literals and at least one local const.
 * 3. Print every value with suitable formatting.
 * 4. Do not request user input.
 *
 * Expected output example:
 * Show a labeled value for every required type.
 *
 * Restrictions:
 * - No user input, conditionals, or loops. Do not hard-code a final computed result.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    const int my_int = -42; /* Example of signed integer */
    const unsigned int my_unsigned_int = 42; /* Example of unsigned integer */
    const float my_float = 3.14f; /* Example of single-precision floating-point*/
    const double my_double = 2.8121548654; /* Example of double-precision floating-point */
    const char my_char = 'A'; /* Example of character constant */
    
    printf("Integer: %d\n", my_int);
    printf("Unsigned Integer: %u\n", my_unsigned_int);
    printf("FLoat: %.2f\n", my_float);
    printf("Double: %.10f\n", my_double);
    printf("Character: %c\n", my_char);

    return 0;
}

