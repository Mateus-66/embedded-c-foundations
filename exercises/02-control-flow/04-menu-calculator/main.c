/*
 * Exercise: Menu Calculator
 *
 * Objective:
 * Offer simple electrical calculations through a switch-based menu.
 *
 * Concepts:
 * - switch
 * - case
 * - input
 * - arithmetic
 *
 * Given values:
 * - Menu choice and required values entered by the user.
 *
 * Formula:
 * - Use the formula appropriate to each selected electrical calculation.
 *
 * Requirements:
 * 1. Print a menu with at least two calculation choices.
 * 2. Read the choice.
 * 3. Use switch and case to choose the operation.
 * 4. Handle an unsupported option with a message.
 *
 * Expected output example:
 * A menu followed by the result for the selected operation.
 *
 * Restrictions:
 * - No arrays, or helper functions.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    double voltage;
    double resistance;
    double current;
    int choice;

    printf("Define the voltage, resistance, and current values:\n");

    printf("Voltage (V): ");
    if (scanf("%lf", &voltage) != 1)
    {
        printf("Error: Invalid voltage.\n");
        return 1;
    }

    printf("Resistance (ohms): ");
    if (scanf("%lf", &resistance) != 1)
    {
        printf("Error: Invalid resistance.\n");
        return 1;
    }

    printf("Current (A): ");
    if (scanf("%lf", &current) != 1)
    {
        printf("Error: Invalid current.\n");
        return 1;
    }

    do
    {

        printf("Select an operation:\n");
        printf("1. Calculate Power (P = V * I)\n");
        printf("2. Calculate Current (I = V / R)\n");
        printf("3. Calculate Voltage (V = I * R)\n");
        printf("4. Calculate Resistance (R = V / I)\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Error: Invalid menu choice.\n");
            return 1;
        }

        switch (choice)
        {
        case 1:
            printf("Power (P) = %.2f W\n",
                   voltage * current);
            break;

        case 2:
            if (resistance == 0.0)
            {
                printf("Error: Resistance cannot be zero.\n");
            }
            else
            {
                printf("Current (I) = %.2f A\n",
                       voltage / resistance);
            }
            break;

        case 3:
            printf("Voltage (V) = %.2f V\n",
                   current * resistance);
            break;

        case 4:
            if (current == 0.0)
            {
                printf("Error: Current cannot be zero.\n");
            }
            else
            {
                printf("Resistance (R) = %.2f ohms\n",
                       voltage / current);
            }
            break;

        case 5:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice. Please select a valid option.\n");
            break;
        }

        if (choice != 5)
        {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }

    } while (choice != 5);

    return 0;
}