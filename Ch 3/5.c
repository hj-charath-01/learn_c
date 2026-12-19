/* Exercise 3-5. Write the function itob(n,s,b) that converts the integer n into a base b
character representation in the string s. In particular, itob(n,s,16) formats s as a
hexadecimal integer in s. */

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define MAX_BUFFER (sizeof(int) * CHAR_BIT + 3)

void itob(int n, char s[], int b);
void reverse(char s[], int length);

int main(void) {
    int n, b;
    char s[MAX_BUFFER];

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Enter base[2, 16]: ");
    scanf("%d", &b);

    if (b < 2 || b > 16) {
        printf("Base should be [2, 16]\n");
        return 1;
    }

    itob(n, s, b);

    printf("%d in base %d: %s\n", n, b, s);

    return 0;
}

void itob(int n, char s[], int b) {
    int i, sign;

    sign = n;
    i = 0;

    do {
        int digit = abs(n % b);
        switch(digit) {
            case 10:
                s[i++] = 'A';
                break;
            case 11:
                s[i++] = 'B';
                break;
            case 12:
                s[i++] = 'C';
                break;
            case 13:
                s[i++] = 'D';
                break;
            case 14:
                s[i++] = 'E';
                break;
            case 15:
                s[i++] = 'F';
                break;
            default:
                s[i++] = digit + '0';
                break;
        }

    } while ((n /= b) != 0);

    if (sign < 0) {
        s[i++] = '-';
    }
    s[i] = '\0';
    reverse(s, i); 
}

void reverse(char s[], int length) {
    int l = 0;
    int r = length - 1;

    while(l < r) {
        char temp = s[l];
        s[l] = s[r];
        s[r] = temp;

        l++;
        r--;
    }
}