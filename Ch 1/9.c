/* Exercise 1-9. Write a program to copy its input to its output, replacing each string of one or
more blanks by a single blank. */

#include<stdio.h>

void main() {
    int c;

    int is_prev_blank = 0;

    while((c = getchar()) != EOF) {
        if (c == ' ') {
            if (is_prev_blank == 0) {
                putchar(c);
                is_prev_blank = 1;
            }
        } else {
            putchar(c);
            is_prev_blank = 0;
        }
    }
}