/* Exercise 1-5. Modify the temperature conversion program to print the table in reverse order,
that is, from 300 degrees to 0. */

/* Uses symbol name or constant */

#include<stdio.h>

#define UPPER 300
#define LOWER 0
#define STEP 20

int main() {
    for (int fahr = UPPER; fahr >= LOWER; fahr -= STEP) {
        printf("%3d\t%6.2f\n", fahr,(5.0/9.0) * (fahr - 32));
    }

    return 0;
}