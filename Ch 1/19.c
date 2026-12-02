/* Exercise 1-19. Write a function reverse(s) that reverses the character string s. Use it to
write a program that reverses its input a line at a time. */

#include<stdio.h>

#define MAX_LINE 100

int get_line(char line[], int max);
void reverse_line(char line[],  int len);

int main() {
    int len;
    char line[MAX_LINE];

    len = 0;
    while((len = get_line(line, MAX_LINE)) > 0) {
        reverse_line(line, len);
        printf("Reversed: %s\n", line);
    }

    return 0;
}

int get_line(char s[], int lim) {
    int i, c;

    for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        s[i] = c;
    }
    s[i] = '\0';
    return i;
}

void reverse_line(char s[], int len) {
    int l = 0, r = len - 1;

    while (l < r) {
        char temp = s[l];
        s[l++] = s[r];
        s[r--] = temp;
    }
}