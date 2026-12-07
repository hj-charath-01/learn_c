/* Exercise 2-10. Rewrite the function lower, which converts upper case letters to lower case,
with a conditional expression instead of if-else. */

/* lower: convert c to lower case; ASCII only */
/* 
int lower(int c) {
    if (c >= 'A' && c <= 'Z')
        return c + 'a' - 'A';
    else
        return c;
} 
*/

#include<stdio.h>

#define MAX 101

int main() {
    int c;
    char line[MAX];

    int i = 0;
    while(i < MAX - 1 && (c = getchar()) != EOF && c != '\n') {
        line[i++] = (c >= 'A' && c <= 'Z') ? (c + 'a' - 'A') : c;
    }

    line[i] = '\0';

    printf("%s\n", line);
}