/* Exercise 1-20. Write a program detab that replaces tabs in the input with the proper number
of blanks to space to the next tab stop. Assume a fixed set of tab stops, say every n columns.
Should n be a variable or a symbolic parameter? */

/* n should be a symbolic parameter because it avoids using magic numbers in the code and also it is easier to change it for different tab values like 4, 8 etc */

#include<stdio.h>

#define TAB_SIZE 8

int main() {
    int c;
    int len;

    len = 0;
    while((c = getchar()) != EOF) {
        if (c == '\n') {
            len = 0;
            putchar(c);
        } else if (c == '\t') {
            int i;
            
            len = len % TAB_SIZE;
            for (i = TAB_SIZE - len; i > 0; --i) {
                putchar(' ');
            }
            len = 0;
        } else {
            ++len;
            putchar(c);
        }
    }
}