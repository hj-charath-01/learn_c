/* Exercise 1-8. Write a program to count blanks, tabs, and newlines. */

#include<stdio.h>

void main() {
    int c;
    long nb, nt, nl;

    nb = nt = nl = 0;
    while((c = getchar()) != EOF) {
        if (c == ' ') {
            ++nb;
        }

        if (c == '\t') {
            ++nt;
        }

        if (c == '\n') {
            ++nl;
        }
    }

    printf("Number of blanks: %ld\n Number of tabs: %ld\n Number of lines: %ld\n", nb, nt, nl);
}