/*
 * Exercise: Output Parameters Preview
 *
 * Objective:
 * Preview functions that report more than one result through output parameters.
 *
 * Concepts:
 * - Pointers as parameters
 * - function contracts
 * - return status
 *
 * Given values:
 * - Input value and output quantities selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Design a prototype using output pointer parameters.
 * 2. Document which values are inputs and outputs.
 * 3. Plan a success or failure return value.
 * 4. Call the function from main after implementing it.
 *
 * Expected output example:
 * A labeled report with more than one derived value.
 *
 * Restrictions:
 * - Do not implement the function or dereference logic in this scaffold.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdbool.h>

/* Calculates current and power and returns true when successful. */
bool calculate_power_and_current(
    float voltage_in,
    float resistance_in,
    float *calculated_power,
    float *calculated_current
);

int main(void)
{
    float voltage;
    float resistance;
    float power;
    float current;
    int choice;
    int character;

    printf("Informe a tensao (V): ");

    /* Reads and validates the voltage input. */
    if (scanf("%f", &voltage) != 1)
    {
        printf("Entrada invalida para tensao.\n");
        return 1;
    }

    if (voltage < 0.0f)
    {
        printf("A tensao nao pode ser negativa neste exercicio.\n");
        return 1;
    }

    printf("Informe a resistencia (ohms): ");

    /* Reads and validates the resistance input. */
    if (scanf("%f", &resistance) != 1)
    {
        printf("Entrada invalida para resistencia.\n");
        return 1;
    }

    if (resistance <= 0.0f)
    {
        printf("A resistencia deve ser maior que zero.\n");
        return 1;
    }

    /* Passes the addresses where the calculated results will be stored. */
    if (!calculate_power_and_current(
            voltage,
            resistance,
            &power,
            &current))
    {
        printf("Nao foi possivel realizar os calculos.\n");
        return 1;
    }

    do
    {
        printf("\nEscolha uma opcao:\n");
        printf("1. Mostrar potencia\n");
        printf("2. Mostrar corrente\n");
        printf("3. Sair\n");
        printf("Opcao: ");

        /* Validates that the menu input is an integer. */
        if (scanf("%d", &choice) != 1)
        {
            printf("Entrada invalida. Digite uma opcao inteira.\n");

            /* Removes invalid characters from the input stream. */
            while ((character = getchar()) != '\n' && character != EOF)
            {
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                printf("Potencia calculada: %.2f W\n", power);
                break;

            case 2:
                printf("Corrente calculada: %.2f A\n", current);
                break;

            case 3:
                printf("Saindo do programa...\n");
                break;

            default:
                printf("Opcao invalida. Escolha entre 1 e 3.\n");
                break;
        }

    } while (choice != 3);

    return 0;
}

/* Writes the calculated power and current through output parameters. */
bool calculate_power_and_current(
    float voltage_in,
    float resistance_in,
    float *calculated_power,
    float *calculated_current)
{
    /* Verifies the divisor and the output pointer addresses. */
    if (resistance_in <= 0.0f ||
        calculated_power == NULL ||
        calculated_current == NULL)
    {
        return false;
    }

    *calculated_current = voltage_in / resistance_in;
    *calculated_power = voltage_in * (*calculated_current);

    return true;
}