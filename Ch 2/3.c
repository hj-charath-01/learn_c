/* Exercise 2-3. Write a function htoi(s), which converts a string of hexadecimal digits
(including an optional 0x or 0X) into its equivalent integer value. The allowable digits are 0
through 9, a through f, and A through F. */

#include<stdio.h>

void htoi(char s[], int bin_size, int hex_size);                // hex to decimal (int)
void htobi(char s[], int bin[], int bin_size, int hex_size);    // hex to binary
int power(int base, int exp);

#define MAX_INPUT 100

int main() {
    int c, i = 0;
    char s[MAX_INPUT];
    int bin_size;

    while(i < MAX_INPUT && (c = getchar()) != EOF) {

        /* handle optional 0x or 0X  */
        if (i == 0 && c == '0') {
            c = getchar();

            if (c == 'X' || c == 'x') {
                continue;
            } else {
                printf("Hex indicator has to be complete or absent\n");
                return 1;
            }
        }
        else if (c != '\n' || c <= 'f' && c >= 'a' || c <= 'F' && c >= 'A') {
            s[i++] = c;
        }
    }

    bin_size = i * 4;
    htoi(s, bin_size, i);

    return 0;
}

void htoi(char s[], int bin_size, int hex_size) {
    
    int bin[bin_size];
    htobi(s, bin, bin_size, hex_size);

    int i;
    int decimal = 0;

    for (i = 0; i < bin_size; i++) {
        decimal += power(2, bin_size - i - 1) * bin[i]; 
    }

    printf("Decimal equivalent: %d\n", decimal);
}

int power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    while(exp > 1) {
        base *= 2;
        --exp;
    }

    return base;
}

void htobi(char s[], int bin[], int bin_size, int hex_size) {
    int bin_idx = 0;

    for (int i = 0; i < hex_size; i++) {
        if (s[i] == '0') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == '1') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == '2') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == '3') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == '4') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == '5') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == '6') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == '7') {
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == '8') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == '9') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == 'A' || s[i] == 'a') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == 'B' || s[i] == 'b') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == 'C' || s[i] == 'c') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == 'D' || s[i] == 'd') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
            bin[bin_idx++] = 1;
        }

        else if (s[i] == 'E' || s[i] == 'e') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 0;
        }

        else if (s[i] == 'F' || s[i] == 'f') {
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
            bin[bin_idx++] = 1;
        }
    }
}



/* 
hex  |   int  |   bin
----------------------
0    |   0    |   0000
1    |   1    |   0001
2    |   2    |   0010
3    |   3    |   0011
4    |   4    |   0100
5    |   5    |   0101
6    |   6    |   0110
7    |   7    |   0111
8    |   8    |   1000
9    |   9    |   1001
A    |   10   |   1010
B    |   11   |   1011
C    |   12   |   1100
D    |   13   |   1101
E    |   14   |   1110
F    |   15   |   1111
*/
