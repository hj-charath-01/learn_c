/*  Exercise 2-5. Write the function any(s1,s2), which returns the first location in a string s1
where any character from the string s2 occurs, or -1 if s1 contains no characters from s2.
(The standard library function strpbrk does the same job but returns a pointer to the
location.)*/

#include<stdio.h>

#define MAX_INPUT 501
enum { NO, YES };

void get_input(char s[]);
void any(char s1[], char s2[]);

int main() {
    char s1[MAX_INPUT];
    printf("Enter String 1: ");
    get_input(s1);

    char s2[MAX_INPUT];
    printf("Enter String 2: ");
    get_input(s2);

    any(s1, s2);

    return 0;
}

void get_input(char s[]) {
    int c;
    int i = 0;

    while(i < MAX_INPUT - 1 && (c = getchar()) != EOF && c != '\n') {
        s[i++] = c;
    }
    s[i] = '\0';
}

void any(char s1[], char s2[]) {
    int present[256] = {0};

    for (int i = 0; s2[i] != '\0'; i++) {
        present[(unsigned char)s2[i]] = 1;
    }

    int common = NO;


    for (int i = 0; s1[i] != '\0'; ++i) {
        if (present[(unsigned char)s1[i]]) {
            printf("%c at pos %d\n", s1[i], i);
            present[(unsigned char)s1[i]] = 0;
            common = YES;
        }
    }

    if (common == NO) {
        printf("-1\n");
    }
}