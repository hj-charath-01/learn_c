/* Exercise 1-3. Modify the temperature conversion program to print a heading above the table. */

#include <stdio.h>

int main() {
    float fahr, cels;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    printf("------------------------\n|Fahrenheit\tCelsius|");
    
    fahr = 0;
    while (fahr <= upper) {
        cels = (5.0/9) * (fahr - 32);
        printf("\n|----------------------|\n|%.2f\t%15.2f|", fahr, cels);
        fahr += step;
    }

    printf("\n------------------------\n");

    return 0;
}