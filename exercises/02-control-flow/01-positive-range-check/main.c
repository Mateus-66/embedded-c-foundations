/*
 * Exercise: Positive Range Check
 *
 * Objective:
 * Classify one measured quantity as positive or not positive.
 *
 * Concepts:
 * - if
 * - else
 * - comparison operators
 * - user input
 *
 * Given values:
 * - A quantity entered by the user.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Read one numeric quantity.
 * 2. Use if and else to report whether it is positive.
 * 3. Make the zero case explicit in the message.
 * 4. Compile without warnings.
 *
 * Expected output example:
 * A prompt followed by one classification message.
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
    double quantity;
    printf("Enter a quantity: ");
    scanf("%lf", &quantity);

    if (quantity > 0)
    {
        printf("%.2f positive.\n", quantity);
    }
    else if (quantity < 0)
    {
        printf("%.2f negative.\n", quantity);
    }
    else
    {
        printf("%.2f zero.\n", quantity);
    }

    return 0;
}

