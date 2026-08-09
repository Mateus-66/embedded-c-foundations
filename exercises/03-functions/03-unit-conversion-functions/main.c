/*
 * Exercise: Unit Conversion Functions
 *
 * Objective:
 * Create focused conversion functions for common engineering units.
 *
 * Concepts:
 * - Prototypes
 * - parameters
 * - return values
 * - units
 *
 * Given values:
 * - Values selected by the student.
 *
 * Formula:
 * - Choose documented conversion formulas for the selected units.
 *
 * Requirements:
 * 1. Choose at least two unit conversions.
 * 2. Write prototypes and implementations.
 * 3. Call each conversion from main.
 * 4. Print inputs and converted values with units.
 *
 * Expected output example:
 * A report showing two conversions.
 *
 * Restrictions:
 * - Do not implement the requested functions in this scaffold. Avoid global variables.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

/* Converts a base-unit value to its milli-unit equivalent. */
float convert_to_milli(float value);

int main(void)
{
    float input_value;
    float converted_value;
    int choice;
    int character;

    do
    {
        printf("\nUnit Conversion Menu\n");
        printf("1. Convert volts to millivolts\n");
        printf("2. Convert amperes to milliamperes\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        /* Validates the menu input and clears invalid characters. */
        if (scanf("%d", &choice) != 1)
        {
            printf("Error: Enter an integer option.\n");

            while ((character = getchar()) != '\n' && character != EOF)
            {
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                printf("Enter voltage in volts: ");

                if (scanf("%f", &input_value) != 1)
                {
                    printf("Error: Invalid voltage.\n");

                    while ((character = getchar()) != '\n' &&
                           character != EOF)
                    {
                    }

                    break;
                }

                converted_value = convert_to_milli(input_value);
                printf("%.2f V = %.2f mV\n", input_value, converted_value);
                break;

            case 2:
                printf("Enter current in amperes: ");

                if (scanf("%f", &input_value) != 1)
                {
                    printf("Error: Invalid current.\n");

                    while ((character = getchar()) != '\n' &&
                           character != EOF)
                    {
                    }

                    break;
                }

                converted_value = convert_to_milli(input_value);
                printf("%.2f A = %.2f mA\n", input_value, converted_value);
                break;

            case 3:
                printf("Exiting the program.\n");
                break;

            default:
                printf("Invalid choice. Select an option from 1 to 3.\n");
                break;
        }

    } while (choice != 3);

    return 0;
}

/* Multiplies the base-unit value by 1000 to obtain the milli-unit value. */
float convert_to_milli(float value)
{
    return value * 1000.0f;
}