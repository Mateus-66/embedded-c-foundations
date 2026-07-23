/*
 * Exercise: Looped Sensor Samples
 *
 * Objective:
 * Generate and process several sensor samples without arrays.
 *
 * Concepts:
 * - for
 * - while
 * - counters
 * - accumulation
 *
 * Given values:
 * - A sample count and sample values chosen or entered by the student.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Use a for loop to process a fixed number of samples.
 * 2. Use a while loop for a second simple repetition task.
 * 3. Print each sample or a summary.
 * 4. Keep all data scalar; arrays come later.
 *
 * Expected output example:
 * A sequence of sample messages and a summary.
 *
 * Restrictions:
 * - No arrays, functions, or prewritten loop bodies.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    const uint16_t sample_count = 5U;

    uint16_t counter;
    uint16_t sample_value = 100U;
    uint16_t remaining_samples;

    uint32_t sample_total = 0U;
    double sample_average;

    /*
     * Process five simulated sensor samples.
     * Each new sample is 10 units greater than the previous one.
     */
    for (counter = 0U; counter < sample_count; counter++)
    {
        printf(
            "Sample %u: %u\n",
            (unsigned int)(counter + 1U),
            (unsigned int)sample_value);

        sample_total += sample_value;
        sample_value += 10U;
    }

    sample_average = (double)sample_total / (double)sample_count;

    printf("\nSample processing completed.\n");

    /*
     * Second repetition task using while.
     * Count the processed samples in reverse.
     */
    remaining_samples = sample_count;

    while (remaining_samples > 0U)
    {
        printf(
            "Reviewing sample %u\n",
            (unsigned int)remaining_samples);

        remaining_samples--;
    }

    printf("\nSamples processed: %u\n",
           (unsigned int)sample_count);
    printf("Sample total: %lu\n",
           (unsigned long)sample_total);
    printf("Sample average: %.2f\n",
           sample_average);

    return 0;
}