/* Exercise 1-18. Write a program to remove trailing blanks and tabs from each line of input,
and to delete entirely blank lines. */

#include<stdio.h>

#define MAX_LINE 100

int get_line(char line[], int max);
void truncate_line(char line[], int len);

int main() {
    int len;
    char line[MAX_LINE];

    while((len = get_line(line, MAX_LINE)) > 0) {
        truncate_line(line, len);
        printf("%s", line);
    }

    return 0;
}

int get_line(char s[], int lim) {
    int i, c;

    for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        s[i] = c;
    }

    if (i != lim - 1 && c == '\n') {
        s[i] = c;
        ++i;
    }

    s[i] = '\0';
    return i;
}

void truncate_line(char s[],  int len) {
    int i;

    for (i = len - 1; i >= 0; --i) {
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            s[i] = '\0';
        } else {
            if (i < MAX_LINE - 2) {
                s[++i] = '\n';
            }
            s[++i] = '\0';
            return;
        }
    }
}

/* 
1. get line
2. in a func:
    2.1. go through a line in rev
    2.2. if curr char is blank or tab
        2.2.1. change it to '\0'
    2.3 else return
3. print the line
*/