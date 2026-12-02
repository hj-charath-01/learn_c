/* Exercise 1-11. How would you test the word count program? What kinds of input are most
likely to uncover bugs if there are any? */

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

/* 
Most likely to uncover bugs if any:
    1. multiple spaces
    2. spaces between letters (counted here as words instead of words) {um actually!☝🏻🤓} 
    3. ???????????
*/