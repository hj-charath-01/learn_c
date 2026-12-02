/* Exercise 1-17. Write a program to print all input lines that are longer than 80 characters. */

#include<stdio.h>

#define MAX_LINE 100
#define LEN_NEEDED 80

int get_line(char line[], int max);

int main() {
    int curr_len;
    char line[MAX_LINE];

    while((curr_len = get_line(line, MAX_LINE)) > 0) {
        if(curr_len > LEN_NEEDED)
            printf("%s\n", line);
    }

    return 0;
}

int get_line(char s[], int lim) {
    int i, c;

    for(i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        s[i] = c;
    }

    s[i] = '\0';
    return i;
}


/* 
1. get one line using func which returns its length 
2. check if the returned length > 80
    3. if greater than 80 print the line
4. return
*/