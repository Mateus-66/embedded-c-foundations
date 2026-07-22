/*
 * Exercise: Formatted Output
 *
 * Objective:
 * Create a simple measurement table with printf width, precision, and alignment.
 *
 * Concepts:
 * - printf formatting
 * - field width
 * - precision
 * - alignment
 *
 * Given values:
 * - At least three measurements selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Choose measurement labels and values.
 * 2. Print a table header and aligned rows.
 * 3. Use width and precision specifiers.
 * 4. Keep units visible.
 *
 * Expected output example:
 * A readable, aligned table of measurements.
 *
 * Restrictions:
 * - No user input, conditionals, or loops. Do not copy a complete printf solution from the statement.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    const double measurement1 = 12.345;
    const double measurement2 = 67.890;
    const double measurement3 = 23.456;

    printf("%-12s %10s %10s\n", "Label", "Value 1", "Value 2");
    printf("%-10s %10.2f %10.2f\n", "Measurement", measurement1, measurement2);
    printf("%-12s %10.2f %10.2f\n", "Another", measurement3, measurement1);
        /* %.2f     → duas casas decimais, sem largura fixa
        %10.2f   → duas casas decimais em um campo de 10 caracteres
        %-10.2f  → o mesmo campo, mas alinhado à esquerda
        %10s     → string alinhada à direita em 10 caracteres
        %-10s    → string alinhada à esquerda em 10 caracteres 
        */


    return 0;
}

