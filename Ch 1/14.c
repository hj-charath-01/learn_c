/* Exercise 1-14. Write a program to print a histogram of the frequencies of different characters
in its input. */

#include<stdio.h>

void main() {
    int c;
    int freq[256];

    for (int i = 0; i < 256; i++) {
        freq[i] = 0;
    }

    while((c = getchar()) != EOF) {
        ++freq[c];
    }

    for (int i = 0; i < 256; i++) {
        while(freq[i] > 0) {
            printf("*");
            --freq[i];
        }
        printf("\n");
    }
}