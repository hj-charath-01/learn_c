/* Exercise 1.15. Rewrite the temperature conversion program of Section 1.2 (3.c) to use a function
for conversion. */

#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

float fahr_to_cels(float fahr);

int main() {
    float fahr, cels;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    printf("------------------------\n|Fahrenheit\tCelsius|");
    
    fahr = 0;
    while (fahr <= upper) {
        printf("\n|----------------------|\n|%.2f\t%15.2f|", fahr, fahr_to_cels(fahr));
        fahr += step;
    }

    printf("\n------------------------\n");

    return 0;
}

float fahr_to_cels(float fahr) {
    float cels;
    cels = (5.0/9) * (fahr - 32);
    return cels;
}