/* Exercise 1-9. Write a program to copy its input to its output, replacing each string of one or
more blanks by a single blank. */

/* Using define */

#include<stdio.h>

#define BLANK 1         /* prev char was a blank*/
#define NOT_BLANK 0     /* prev char was not blank*/

void main() {
    int c;

    int prev = NOT_BLANK;

    while((c = getchar()) != EOF) {
        if (c == ' ') {
            if (prev == NOT_BLANK) {
                putchar(c);
                prev = BLANK;
            }
        } else {
            putchar(c);
            prev = NOT_BLANK;
        }
    }
}