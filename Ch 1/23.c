/* Exercise 1-23. Write a program to remove all comments from a C program. Don't forget to
handle quoted strings and character constants properly. C comments don't nest. */

#include <stdio.h>

#define MAX_INPUT 10000
#define YES 1
#define NO 0

int main() {
    int c, i;
    int within_quotes = NO;
    int within_single_comment = NO;
    int within_multi_comment = NO;

    char input[MAX_INPUT];

    i = 0;

    while(i < MAX_INPUT && (c = getchar()) != EOF) {
        input[i++] = c;
    }
    if (i == MAX_INPUT) {
        printf("Max limit %d reached, performing 'Comment removal for the given input\n", MAX_INPUT);
    }

    for (int j = 0; j < i; j++) {
        if (input[j] == '/' && j < i - 1 && input[j + 1] == '/') {
            within_single_comment = YES;
            for (int k = j + 2; k < i; k++) {
                if (input[k] == '\n') {
                    within_single_comment = NO;
                    j = k;
                    k = i;
                }
            }

            if (within_single_comment) {
                break;
            }

        } else if(input[j] == '/' && j < i - 1 && input[j + 1] == '*') {
            within_multi_comment = YES;
            for (int k = j + 2; k < i - 1; k++) {
                if (input[k] == '*' && input[k + 1] == '/') {
                    within_multi_comment = NO;
                    j = k + 1;
                    k = i;
                }
            }

            if (within_multi_comment) {
                break;
            }

        } else if (input[j] == '\"') {
            putchar(input[j]);
            int k = j + 1;
            within_quotes = YES;
            while (k < i && within_quotes) {
                if (input[k] == '\\') {
                    putchar(input[k++]);
                    putchar(input[k]);
                } else {
                    if (input[k] == '\"') {
                        within_quotes = NO;
                    }
                    putchar(input[k]);
                }
                k++;
            } 
            j = k - 1;
        } else {
            putchar(input[j]);
        }
    }
    char *s = "a\"/* still string */b";

    return 0;
}
