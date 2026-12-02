/* Exercise 1-4. Write a program to print the corresponding Celsius to Fahrenheit table. */

#include<stdio.h>

int main() {
    float fahr, cels;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    printf("---------------------------\n|Celsius\tFahrenheit|");
    
    cels = 0;
    while (cels <= upper) {
        fahr = /* (5.0/9) * (fahr - 32)*/ (cels + 32) * (9/5.0);
        printf("\n|-------------------------|\n|%.2f\t%18.2f|", cels, fahr);
        cels += step;
    }

    printf("\n---------------------------\n");

    return 0;
}