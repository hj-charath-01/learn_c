/* Exercise 1-22. Write a program to ``fold'' long input lines into two or more shorter lines after
the last non-blank character that occurs before the n-th column of input. Make sure your
program does something intelligent with very long lines, and if there are no blanks or tabs
before the specified column. */

#include<stdio.h>

#define MAX_INPUT 1000
#define FOLD 10

int main() {
    int c, col, i, j, k, last_space;
    char line[MAX_INPUT]; 

    col = i = 0;
    last_space = -1;

    while((c = getchar()) != EOF) {
        /* new line before reaching FOLD limit: 
            print the current buffer and reset everything  */
        if (c == '\n') {
            line[i++] = '\n';
            line[i] = '\0';
            printf("%s", line);

            i = col = 0;
            last_space = -1;
        }
        
        /* buffer reached the FOLD limit */
        else if (col >= FOLD) {
            // check for hard fold or soft fold
            if (last_space >= 0) {
                line[last_space] = '\n';
                
                char next = line[last_space + 1];
                line[last_space + 1] = '\0';
                printf("%s", line);

                line[last_space + 1] = next;

                // slide remaining characters 
                j = 0;
                k = last_space + 1;

                while(k < i) {
                    line[j++] = line[k++];
                }
                i = col = j;
                last_space = -1;
            } else {
                line[i++] = c;
                line[i] = '\0';
                printf("%s\n", line);
                i = col = 0;
                last_space = -1;
                continue;
            }

            line[i++] = c;
            if (c == ' ' || c == '\t') {
                last_space = i - 1;
            }
            ++col;
        } else {
            line[i++] = c;
            if (c == ' ' || c == '\t') {
                last_space = i - 1;
            }
            ++col;
        }
    }

    // flush remaining characters
    if (i > 0) {
        line[i] = '\0';
        printf("%s", line);
    }

    return 0;
}