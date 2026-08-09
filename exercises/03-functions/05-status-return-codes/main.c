/*
 * Exercise: Status Return Codes
 *
 * Objective:
 * Use a function return value to communicate success or failure.
 *
 * Concepts:
 * - Return codes
 * - prototypes
 * - error contracts
 * - control flow
 *
 * Given values:
 * - Inputs and status values selected by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Define named status values or an enum.
 * 2. Write a function contract that documents each return code.
 * 3. Call the function from main.
 * 4. Report the returned status clearly.
 *
 * Expected output example:
 * A success or failure status message.
 *
 * Restrictions:
 * - Do not implement the requested function or its decision logic in this scaffold.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

/* Named status codes returned by the ADC validation function. */
typedef enum
{
    ADC_STATUS_OK = 0,
    ADC_STATUS_BELOW_MINIMUM,
    ADC_STATUS_ABOVE_MAXIMUM
} AdcStatus;

/* Checks whether the input is within the valid 12-bit ADC range. */
AdcStatus check_adc_reading(int32_t number);

int main(void)
{
    int32_t input_value;
    uint16_t adc_value = 0U;
    AdcStatus status;

    printf("Enter an ADC reading (0 to 4095): ");

    /* Verifies whether scanf successfully read one int32_t value. */
    if (scanf("%" SCNd32, &input_value) != 1)
    {
        printf("Failure: Invalid numeric input.\n");
        return 1;
    }

    status = check_adc_reading(input_value);

    /* Converts the value only after successful validation. */
    if (status == ADC_STATUS_OK)
    {
        adc_value = (uint16_t)input_value;
    }

    switch (status)
    {
        case ADC_STATUS_OK:
            printf(
                "Success: The ADC reading is valid: %" PRIu16 "\n",
                adc_value
            );
            break;

        case ADC_STATUS_BELOW_MINIMUM:
            printf("Failure: The ADC reading cannot be negative.\n");
            break;

        case ADC_STATUS_ABOVE_MAXIMUM:
            printf("Failure: The ADC reading cannot exceed 4095.\n");
            break;

        default:
            printf("Failure: Unexpected status code.\n");
            break;
    }

    return 0;
}

/*
 * Return contract:
 * ADC_STATUS_OK: value is between 0 and 4095.
 * ADC_STATUS_BELOW_MINIMUM: value is below 0.
 * ADC_STATUS_ABOVE_MAXIMUM: value is above 4095.
 */
AdcStatus check_adc_reading(int32_t number)
{
    const int32_t adc_minimum = 0;
    const int32_t adc_maximum = 4095;

    if (number < adc_minimum)
    {
        return ADC_STATUS_BELOW_MINIMUM;
    }

    if (number > adc_maximum)
    {
        return ADC_STATUS_ABOVE_MAXIMUM;
    }

    return ADC_STATUS_OK;
}