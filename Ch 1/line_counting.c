/* count the number of lines from input then output the count */

#include<stdio.h>

void main() {
    long nl;
    int c;

    nl = 0;
    while((c = getchar()) != EOF) {
        if (c == '\n') {
            ++nl;
        }
    }

    printf("Number of lines: %ld\n", nl);
}
