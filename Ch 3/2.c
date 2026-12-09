/* Exercise 3-2. Write a function escape(s,t) that converts characters like newline and tab
into visible escape sequences like \n and \t as it copies the string t to s. Use a switch. Write
a function for the other direction as well, converting escape sequences into the real characters. */

#include<stdio.h>

#define MAX 101

void escape(char s[], char t[]);
void dont_escape(char s[], char t[]);

int main() {
    int c;
    char s[2 * MAX + 1];
    char t[MAX];
    char u[MAX];

    int i = 0;

    while(i < MAX - 1 && (c = getchar()) != EOF) {
        t[i++] = c;
    }
    t[i] = '\0';
    
    escape(s, t);
    printf("%s converted to %s\n", t, s);

    dont_escape(s, u);
    printf("%s after reverse escape: %s\n", s, u);

    return 0;
}

void escape(char s[], char t[]) {
    int i = 0;
    int j = 0;
    while(i < MAX && t[i] != '\0') {
        char c = t[i++];

        switch (c) {
            case '\n': s[j++] = '\\';
                s[j++] = 'n';
                break;
            case '\t': s[j++] = '\\';
                s[j++] = 't';
                break;
            default: s[j++] = c;
                break;
        }
    }

    s[j] = '\0';
}

void dont_escape(char s[], char t[]) {
    int i = 0;
    int j = 0;

    while(j < 2 * MAX - 1 && s[j] != '\0') {
        char c = s[j];

        switch (c) {
            case '\\':  
                char next = s[j + 1];

                switch (next) {
                    case 't':
                        t[i++] = '\t';
                        break;
                    case 'n':
                        t[i++] = '\n';
                        break;
                    default:
                        t[i++] = '\\';
                        t[i++] = next;
                        break;
                }
                ++j;
                break;
            default:
                t[i++] = c;
                break;
        }

        ++j;
    }

    t[i] = '\0';
}