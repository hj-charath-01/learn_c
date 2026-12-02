/* Exercise 1-13. Write a program to print a histogram of the lengths of words in its input. It is
easy to draw the histogram with the bars horizontal; a vertical orientation is more challenging. */

/* Vertical version */

#include<stdio.h>

#define IN 1     /* inside a word */
#define OUT 0    /* outside a word */

void main() {
    int c, state, nc, index, max_length;
    int word_lengths[100];

    index = nc = 0;
    state = OUT;
    max_length = 0;

    for (int i = 0; i < 100; i++) {
        word_lengths[i] = 0;
    }

    while((c = getchar()) != EOF) {
        if (c == ' ' || c == '\t' || c =='\n') {
            if (state = IN) {
                state = OUT;
                word_lengths[index] = nc;
                if (nc > max_length) {
                    max_length = nc;
                }
                nc = 0;
                ++index;
            }
        } else {
            state = IN;
            ++nc;
        }
    }

    while(max_length > 0) {
        for (int i = 0; i < 100; i++) {
            if (word_lengths[i] >= max_length) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
        --max_length;
    }
}