/* Exercise 1-16. Revise the main routine of the longest-line program so it will correctly print
the length of arbitrary long input lines, and as much as possible of the text. */

#include<stdio.h>

#define MAX_LINE 100

int get_line (char line[], int max);
void copy_line (char from[], char to[]);

int main() {
    int curr_len, max_len;
    char curr_line[MAX_LINE];
    char longest_line[MAX_LINE];

    max_len = 0;
    while((curr_len = get_line(curr_line, MAX_LINE)) > 0) {
        if (curr_len > max_len) {
            max_len = curr_len;
            copy_line(curr_line, longest_line);
        }
    }

    if (max_len > 0) {
        printf("%d is the length of the longest line: %s", max_len, longest_line);
    }

    return 0;
}

int get_line (char s[], int lim) {
    int i, c;

    for(i = 0; i < lim - 1 && ((c = getchar()) != EOF) && c != '\n'; ++i) {
        s[i] = c;
    }

    if(c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}

void copy_line (char from[], char to[]) {
    int i;

    i = 0;
    while((to[i] = from[i]) != '\0') {
        ++i;
    }
}