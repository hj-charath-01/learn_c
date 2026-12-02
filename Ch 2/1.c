/* Exercise 2-1. Write a program to determine the ranges of char, short, int, and long
variables, both signed and unsigned, by printing appropriate values from standard headers
and by direct computation. Harder if you compute them: determine the ranges of the various
floating-point types. */

#include<stdio.h>
#include<limits.h>
#include<float.h>

int main() {
    printf("signed int: %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int: %u to %u\n", 0, UINT_MAX);
    printf("\n");

    printf("signed long: %ld to %ld\n", LONG_MIN, LONG_MAX);
    printf("unsigned long: %lu to %lu\n", (unsigned long)0, ULONG_MAX);
    printf("\n");

    printf("signed short: %hd to %hd\n", SHRT_MIN, SHRT_MAX);
    printf("unsigned short: %hu to %hu\n", 0, USHRT_MAX);
    printf("\n");

    printf("signed char: %d to %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("char: %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("unsigned char: %d to %d\n",0, UCHAR_MAX);
    printf("\n");

    // there is no unsigned float or unsigned double; both use %f, %e is used here for the visualization of values

    printf("float: %e to %e\n", FLT_MIN, FLT_MAX);

    printf("double: %e to %e\n", DBL_MIN, DBL_MAX);
    return 0;
}