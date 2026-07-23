/*
 * Exercise: Voltage Classification
 *
 * Objective:
 * Classify a voltage as low, normal, or high using documented thresholds.
 *
 * Concepts:
 * - if
 * - else if
 * - else
 * - relational operators
 *
 * Given values:
 * - A voltage and threshold values selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Read a voltage.
 * 2. Define low and high threshold constants.
 * 3. Use if, else if, and else to select a category.
 * 4. Print the category and measured voltage.
 *
 * Expected output example:
 * One of: low, normal, or high voltage.
 *
 * Restrictions:
 * - Do not use loops, arrays, or helper functions.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    double voltage;
    const double threshold = 3.3;   // Limiter
    char extra; // Variable to check for extra input

    printf("Enter a voltage: ");
    scanf("%lf", &voltage);
    
    
        if (scanf(" %lf %c", &voltage, &extra) != 1)
            {
                printf("Invalid input. Enter only one numeric value.\n");
                return 1;
            }

    printf("Threshold: %.2f V\n", threshold);    
        if (voltage < threshold)
            {
                printf("%.2f low voltage.\n", voltage);
            }
            else if (voltage == threshold)
            {
                printf("%.2f normal voltage.\n", voltage);
            }
            else
            {
                printf("%.2f high voltage.\n", voltage);
            }
        
    return 0;
}

