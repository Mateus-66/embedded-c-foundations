/*
 * Exercise: Ohm's Law Functions
 *
 * Objective:
 * Decompose Ohm's law calculations into focused functions.
 *
 * Concepts:
 * - Prototypes
 * - parameters
 * - return values
 * - single responsibility
 *
 * Given values:
 * - Voltage, current, and resistance values selected by the student.
 *
 * Formula:
 * - V = I * R; I = V / R; R = V / I.
 *
 * Requirements:
 * 1. Plan separate functions for the supported quantities.
 * 2. Give each function a clear contract.
 * 3. Call the appropriate function from main.
 * 4. Print a labeled result.
 *
 * Expected output example:
 * A selected Ohm's law calculation report.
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

/* Calculates voltage using V = I * R. */
float calculate_voltage(float current, float resistance);

/* Calculates current using I = V / R; resistance must not be zero. */
float calculate_current(float voltage, float resistance);

/* Calculates resistance using R = V / I; current must not be zero. */
float calculate_resistance(float voltage, float current);

int main(void)
{
    float voltage;
    float current;
    float resistance;
    int choice;

    do
    {
        printf("\nOhm's Law Calculator\n");
        printf("---------------------\n");
        printf("1. Calculate Voltage\n");
        printf("2. Calculate Current\n");
        printf("3. Calculate Resistance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        /* Reads and validates the menu choice. */
        if (scanf("%d", &choice) != 1)
        {
            printf("Error: Invalid menu input.\n");
            return 1;
        }

        switch (choice)
        {
        case 1:
            printf("Enter current (A): ");

            if (scanf("%f", &current) != 1)
            {
                printf("Error: Invalid current.\n");
                return 1;
            }

            printf("Enter resistance (ohms): ");

            if (scanf("%f", &resistance) != 1)
            {
                printf("Error: Invalid resistance.\n");
                return 1;
            }

            voltage = calculate_voltage(current, resistance);
            printf("Calculated voltage: %.2f V\n", voltage);
            break;

        case 2:
            printf("Enter voltage (V): ");

            if (scanf("%f", &voltage) != 1)
            {
                printf("Error: Invalid voltage.\n");
                return 1;
            }

            printf("Enter resistance (ohms): ");

            if (scanf("%f", &resistance) != 1)
            {
                printf("Error: Invalid resistance.\n");
                return 1;
            }

            /* Prevents division by zero. */
            if (resistance == 0.0f)
            {
                printf("Error: Resistance cannot be zero.\n");
                break;
            }

            current = calculate_current(voltage, resistance);
            printf("Calculated current: %.2f A\n", current);
            break;

        case 3:
            printf("Enter voltage (V): ");

            if (scanf("%f", &voltage) != 1)
            {
                printf("Error: Invalid voltage.\n");
                return 1;
            }

            printf("Enter current (A): ");

            if (scanf("%f", &current) != 1)
            {
                printf("Error: Invalid current.\n");
                return 1;
            }

            /* Prevents division by zero. */
            if (current == 0.0f)
            {
                printf("Error: Current cannot be zero.\n");
                break;
            }

            resistance = calculate_resistance(voltage, current);
            printf("Calculated resistance: %.2f ohms\n", resistance);
            break;

        case 4:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice. Select an option from 1 to 4.\n");
            break;
        }

    } while (choice != 4);

    return 0;
}

/* Returns the voltage calculated from current and resistance. */
float calculate_voltage(float current, float resistance)
{
    return current * resistance;
}

/* Returns the current calculated from voltage and resistance. */
float calculate_current(float voltage, float resistance)
{
    return voltage / resistance;
}

/* Returns the resistance calculated from voltage and current. */
float calculate_resistance(float voltage, float current)
{
    return voltage / current;
}