/*
 * Exercise: Function Basics
 *
 * Objective:
 * Design and call a small function with one focused responsibility.
 *
 * Concepts:
 * - Function prototypes
 * - parameters
 * - return values
 * - scope
 *
 * Given values:
 * - Values selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Write a prototype before main.
 * 2. Implement one function after main.
 * 3. Pass at least one parameter.
 * 4. Use or print its returned value.
 *
 * Expected output example:
 * A short report demonstrating one function call.
 *
 * Restrictions:
 * - Do not use global mutable state, arrays, or a completed function in this scaffold.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>

/*
 * Function prototype.
 *
 * Receives one temperature value in degrees Celsius
 * and returns the same value to the calling function.
 */
float get_temperature(float celsius);

int main(void)
{
    /*
     * Local variable used to store the temperature
     * entered by the user.
     */
    float celsius;

    /*
     * Ask the user to enter a temperature.
     */
    printf("Enter temperature in Celsius: ");

    /*
     * scanf returns the number of values successfully read.
     *
     * Since only one float value is expected, the return
     * value must be 1.
     *
     * If scanf cannot read a valid float, the program
     * prints an error message and terminates.
     */
    if (scanf("%f", &celsius) != 1)
    {
        printf("Error: Invalid temperature.\n");

        /*
         * Returning 1 from main indicates that the program
         * terminated because of an error.
         */
        return 1;
    }

    /*
     * Call get_temperature and use its returned value
     * directly inside printf.
     *
     * %.2f prints the temperature with two decimal places.
     */
    printf(
        "The temperature is %.2f degrees Celsius.\n",
        get_temperature(celsius));

    /*
     * Returning 0 from main indicates successful execution.
     */
    return 0;
}

/*
 * Function implementation.
 *
 * The parameter celsius is a local variable that receives
 * a copy of the value passed by main.
 *
 * The function returns that value to the calling expression.
 */
float get_temperature(float celsius)
{
    return celsius;
}