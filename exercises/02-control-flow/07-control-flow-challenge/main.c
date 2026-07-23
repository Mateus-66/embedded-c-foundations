/*
 * Exercise: Control Flow Challenge: Thermal Monitor
 *
 * Objective:
 * Create a small text-based thermal monitor using decisions, a menu, and repetition.
 *
 * Concepts:
 * - if/else
 * - switch
 * - loops
 * - state messages
 *
 * Given values:
 * - Simulated temperatures, menu choices, and thresholds.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Present a small menu.
 * 2. Process several simulated temperature checks.
 * 3. Classify each reading with textual states.
 * 4. Handle an invalid menu choice.
 *
 * Expected output example:
 * A short interactive thermal-monitor session.
 *
 * Restrictions:
 * - No arrays, functions, structs, or hardware access.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

int main(void)
{
    int choice = 0;
    int temperature;

    const int freezing_point = 0;
    const int boiling_point = 100;

    do
    {
        printf("\nThermal Monitor\n");
        printf("----------------\n");
        printf("1. Check Temperature\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Error: Invalid menu input.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Enter temperature in Celsius: ");

                if (scanf("%d", &temperature) != 1)
                {
                    printf("Error: Invalid temperature.\n");
                    return 1;
                }

                printf("----------------\n");

                if (temperature < freezing_point)
                {
                    printf(
                        "Temperature is below freezing: %d C\n",
                        temperature
                    );
                }
                else if (temperature > boiling_point)
                {
                    printf(
                        "Temperature is above boiling: %d C\n",
                        temperature
                    );
                }
                else
                {
                    printf(
                        "Temperature is within the monitored range: %d C\n",
                        temperature
                    );
                }

                printf("----------------\n");
                break;

            case 2:
                printf("----------------\n");
                printf("Exiting...\n");
                printf("----------------\n");
                break;

            default:
                printf("----------------\n");
                printf("Invalid choice. Select option 1 or 2.\n");
                printf("----------------\n");
                break;
        }

    } while (choice != 2);

    return 0;
}