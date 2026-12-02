/* Exercise 1-21. Write a program entab that replaces strings of blanks by the minimum
number of tabs and blanks to achieve the same spacing. Use the same tab stops as for detab.
When either a tab or a single blank would suffice to reach a tab stop, which should be given
preference? */

/* when either a single blank or a single tab would suffice to reach a tab stop, the tab is preferred due to its simplicity */

#include<stdio.h>

#define TAB_SIZE 8

int main() {
    int c;
    int col, nb;

    col = nb = 0;
    while((c = getchar()) != EOF) {
        if (c == ' ') {
            ++nb;
            ++col;
            if (col % TAB_SIZE == 0 && nb > 0) {
                putchar('\t');
                nb = 0;
            }
        } else if (c == '\n') {
            while(nb > 0) {
                putchar(' ');
                --nb;
            }
            putchar(c);
            nb = 0;
            col = 0;
        } else if (c == '\t') {
            putchar('\t');
            nb = 0;
            col = col + TAB_SIZE - (col % TAB_SIZE);
        } else {
            while(nb > 0) {
                putchar(' ');
                --nb;
            }
            ++col;

            putchar(c);
        }
    }

    // emit left over blanks
    while(nb > 0) {
        putchar(' ');
        --nb;
    }
}
