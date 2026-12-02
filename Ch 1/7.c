/* Exercise 1-7. Write a program to print the value of EOF. */

#include<stdio.h>

void main() {
    printf("%d\n", EOF);
}

// when used %d EOF => -1
// when used %f (double) got an error that says argument 2 has type int