/* Exercise 3-3. Write a function expand(s1,s2) that expands shorthand notations like a-z in
the string s1 into the equivalent complete list abc...xyz in s2. Allow for letters of either
case and digits, and be prepared to handle cases like a-b-c and a-z0-9 and -a-z. Arrange
that a leading or trailing - is taken literally. */

#include<stdio.h>

#define MAX 101

void expand(char s1[], char s2[]);
int validOuters(char c1, char c2);

int main(void) {
    int c;
    char s1[MAX];
    char s2[MAX * 26];

    printf("Enter string of max size {%d}: ", MAX - 1);
    scanf("%s", s1);

    expand(s1, s2);
    printf("Expanded sentence: %s\n", s2);

    return 0;
}

void expand(char s1[], char s2[]) {
    int i = 0, j = 0;

    while(s1[i] != '\0') {
        char c = s1[i];

        switch (c) {
            case '-':
                if (i > 0 && validOuters(s1[i - 1], s1[i + 1])) {
                    if (s1[i - 1] < s1[i + 1]) {
                        for (int k = s1[i - 1] + 1; k < s1[i + 1]; k++) {
                            s2[j++] = k;
                        }
                        ++i;
                    } else {
                        s2[j++] = s1[i++];
                    }
                } else {
                    s2[j++] = s1[i++];
                }
                break;
            default:
                s2[j++] = s1[i++];
        }
    }

    s2[j] = '\0';
}

int validOuters(char c1, char c2) {
    printf("Checking %c - %c\n", c1, c2);
    
    if (c1 >= 'a') {
        return c2 <= 'z';
    }
    
    if (c1 >= 'A') {
        return c2 <= 'Z';
    }
    
    if (c1 >= '0') {
        return c2 <= '9';
    }

    return 0;
}