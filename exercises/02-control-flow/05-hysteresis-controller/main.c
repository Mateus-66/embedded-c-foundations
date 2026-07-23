/*
 * Exercise: Hysteresis Controller
 *
 * Objective:
 * Simulate a controller that uses separate turn-on and turn-off limits.
 *
 * Concepts:
 * - Hysteresis
 * - state
 * - if/else
 * - thresholds
 *
 * Given values:
 * - Current reading, previous output state, and two thresholds.
 *
 * Formula:
 * - Hysteresis uses different thresholds to turn an output on and off.
 *
 * Requirements:
 * 1. Read or define the current reading and previous state.
 * 2. Document the on and off thresholds.
 * 3. Decide the next simulated output state.
 * 4. Print the previous and next state.
 *
 * Expected output example:
 * A state report showing how hysteresis prevents rapid switching.
 *
 * Restrictions:
 * - No loops, arrays, hardware access, or hidden completed decision logic.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <inttypes.h>

int main(void)
{
    uint16_t current_reading = 80U;
    bool previous_state = false;

    const uint16_t on_threshold = 80U;
    const uint16_t off_threshold = 70U;

    bool next_state;

    if (previous_state)
    {
        /*
         * The output is currently ON.
         * Turn it OFF only when the reading reaches or falls
         * below the OFF threshold.
         */
        if (current_reading <= off_threshold)
        {
            next_state = false;
        }
        else
        {
            next_state = true;
        }
    }
    else
    {
        /*
         * The output is currently OFF.
         * Turn it ON only when the reading reaches or exceeds
         * the ON threshold.
         */
        if (current_reading >= on_threshold)
        {
            next_state = true;
        }
        else
        {
            next_state = false;
        }
    }

    printf("Hysteresis controller report\n");
    printf("Previous state: %s\n", previous_state ? "ON" : "OFF");
    printf("Current reading: %" PRIu16 "\n", current_reading);
    printf("ON threshold: %" PRIu16 "\n", on_threshold);
    printf("OFF threshold: %" PRIu16 "\n", off_threshold);
    printf("Next state: %s\n", next_state ? "ON" : "OFF");

    return 0;
}
