/*
 * Exercise: Type Sizes and Limits
 *
 * Objective:
 * Explore object sizes and selected integer and floating-point limits.
 *
 * Concepts:
 * - sizeof
 * - limits.h
 * - float.h
 * - printf
 *
 * Given values:
 * - The implementation-defined limits supplied by the compiler.
 *
 * Formula:
 * - None.
 *
 * Requirements:
 * 1. Include limits.h and float.h.
 * 2. Print sizes for selected fundamental types using sizeof.
 * 3. Print selected integer limits and floating-point characteristics.
 * 4. Label each item and its unit where appropriate.
 *
 * Expected output example:
 * A labeled report of sizes and limits.
 *
 * Restrictions:
 * - Do not provide fixed answers for platform-dependent values. No conditionals or loops.
 *
 * Completion criteria:
 * - Compile without warnings.
 * - Produce the expected result or behavior.
 * - Explain the main concepts used.
 */

#include <stdio.h>  
#include <limits.h> 
#include <float.h>  

int main(void)
{
    /*
     * sizeof(type) returns the amount of memory occupied by a type.
     *
     * The result of sizeof has the type size_t.
     * Therefore, the correct printf format specifier is %zu:
     *
     * z -> indicates a size_t-compatible integer type
     * u -> displays an unsigned decimal integer
     *
     * Important:
     * sizeof(char) is always 1 byte according to the C standard.
     * However, the number of bits in one byte is given by CHAR_BIT.
     */

    printf("Sizes of fundamental types:\n");

    printf("Size of char: %zu byte(s)\n", sizeof(char));
    printf("Size of short: %zu byte(s)\n", sizeof(short));
    printf("Size of int: %zu byte(s)\n", sizeof(int));
    printf("Size of long: %zu byte(s)\n", sizeof(long));
    printf("Size of long long: %zu byte(s)\n", sizeof(long long));
    printf("Size of float: %zu byte(s)\n", sizeof(float));
    printf("Size of double: %zu byte(s)\n", sizeof(double));

    /*
     * limits.h defines macros that describe the limits of integer types.
     *
     * These values may depend on the compiler and target architecture.
     * Using the macros is more portable than writing fixed numbers.
     */

    printf("\nInteger limits:\n");

    /*
     * CHAR_BIT is the number of bits contained in one byte.
     * On most modern computers, one byte contains 8 bits.
     */
    printf("CHAR_BIT: %d bits per byte\n", CHAR_BIT);

    /*
     * CHAR_MIN and CHAR_MAX describe the minimum and maximum values
     * supported by the plain char type.
     *
     * Whether plain char behaves as signed or unsigned may depend
     * on the compiler and platform.
     */
    printf("CHAR_MIN: %d\n", CHAR_MIN);
    printf("CHAR_MAX: %d\n", CHAR_MAX);

    /*
     * SHRT_MIN and SHRT_MAX describe the range of short int.
     * %d is used because these values are printed as signed integers.
     */
    printf("SHRT_MIN: %d\n", SHRT_MIN);
    printf("SHRT_MAX: %d\n", SHRT_MAX);

    /*
     * INT_MIN and INT_MAX describe the range of int.
     */
    printf("INT_MIN: %d\n", INT_MIN);
    printf("INT_MAX: %d\n", INT_MAX);

    /*
     * UINT_MAX is the maximum value of unsigned int.
     *
     * An unsigned integer cannot represent negative values,
     * so its minimum value is always zero.
     *
     * %u is used for unsigned int.
     */
    printf("UINT_MAX: %u\n", UINT_MAX);

    /*
     * LONG_MIN and LONG_MAX describe the range of long int.
     *
     * %ld means:
     * l -> long
     * d -> signed decimal integer
     */
    printf("LONG_MIN: %ld\n", LONG_MIN);
    printf("LONG_MAX: %ld\n", LONG_MAX);

    /*
     * float.h defines macros describing floating-point types.
     *
     * Prefixes:
     * FLT_  -> float
     * DBL_  -> double
     * LDBL_ -> long double
     */

    printf("\nFloating-point characteristics:\n");

    /*
     * FLT_MIN is the smallest positive normalized float value.
     *
     * It is not the most negative float.
     * A large negative float would be approximately -FLT_MAX.
     *
     * %e displays the number using scientific notation.
     */
    printf("FLT_MIN: %e\n", FLT_MIN);

    /*
     * FLT_MAX is the largest finite positive float value.
     */
    printf("FLT_MAX: %e\n", FLT_MAX);

    /*
     * FLT_DIG indicates how many decimal significant digits
     * a float can preserve reliably.
     *
     * It is an integer macro, so %d is used.
     */
    printf("FLT_DIG: %d decimal digits\n", FLT_DIG);

    /*
     * FLT_EPSILON is the difference between 1.0f and the next
     * representable float value greater than 1.0f.
     *
     * It demonstrates that floating-point numbers have limited precision.
     */
    printf("FLT_EPSILON: %e\n", FLT_EPSILON);

    /*
     * DBL_MIN is the smallest positive normalized double value.
     */
    printf("DBL_MIN: %e\n", DBL_MIN);

    /*
     * DBL_MAX is the largest finite positive double value.
     */
    printf("DBL_MAX: %e\n", DBL_MAX);

    /*
     * DBL_DIG indicates how many decimal significant digits
     * a double can preserve reliably.
     */
    printf("DBL_DIG: %d decimal digits\n", DBL_DIG);

    /*
     * DBL_EPSILON is the difference between 1.0 and the next
     * representable double value greater than 1.0.
     *
     * It is normally much smaller than FLT_EPSILON because double
     * generally has more precision than float.
     */
    printf("DBL_EPSILON: %e\n", DBL_EPSILON);

    return 0;
}
