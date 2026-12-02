/* count lines, words, and characters in input */

#include<stdio.h>

#define IN 1    /* inside a word */
#define OUT 0   /* outside a word */

void main() {
    int c;
    int nc, nw, nl;
    int state;

    nc = nw = nl = 0;
    state = OUT;

    while((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n') {
            ++nl;
        }
        if (c == '\n' || c == ' ' || c == '\t') {
            state = OUT;
        } else if (state == OUT) {
            state = IN;
            ++nw;
        }
    }

    printf("Number of characters: %d\nNumber of words: %d\nNumber of lines: %d\n", nc, nw, nl);
}