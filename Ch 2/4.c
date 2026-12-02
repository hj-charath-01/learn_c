/* Exercise 2-4. Write an alternative version of squeeze(s1,s2) that deletes each character in
s1 that matches any character in the string s2. */

/* squeeze: delete all c from s */
/*
void squeeze(char s[], int c) {
    int i, j;
    for (i = j = 0; s[i] != '\0'; i++)
        if (s[i] != c)
            s[j++] = s[i];
    s[j] = '\0';
}
*/

#include<stdio.h>

void squeeze(char s1[], char s2[]);
void get_input(char s[]);

#define MAX_INPUT 501

int main() {
    char s1[MAX_INPUT];
    printf("Enter the first string: ");
    get_input(s1);

    char s2[MAX_INPUT];
    printf("Enter the second string: ");
    get_input(s2);
    
    squeeze(s1, s2);

    printf("String 1 after squeezing with String 2: %s\n", s1);
}

void get_input(char s[]) {
    int c;
    int idx = 0;

    while(idx < MAX_INPUT - 1 && (c = getchar()) != EOF && c != '\n') {
        s[idx++] = c;
    }
    s[idx] = '\0';
}

void squeeze(char s1[], char s2[]) {
    int remove_it[256] = {0};
    
    for (int i = 0; s2[i] != '\0'; ++i) {
        remove_it[(unsigned char)s2[i]] = 1;
    }

    int i, j;
    for (i = j = 0; s1[i] != '\0'; ++i) {
        if (!remove_it[(unsigned char) s1[i]]) {
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';
}