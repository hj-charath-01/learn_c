/* count the number of characters from input then output the count */

#include<stdio.h>

void main() {
    double nc;

    for (nc = 0; getchar() != EOF; ++nc) {
        ;
    }

    printf("Number of characters: %.0f\n", nc);
}

/* The body of this for loop is empty, because all the work is done in the test and increment
parts. But the grammatical rules of C require that a for statement have a body. The isolated
semicolon, called a null statement, is there to satisfy that requirement. We put it on a separate
line to make it visible. */