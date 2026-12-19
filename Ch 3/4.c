/*  itoa: convert n to characters in s
void itoa(int n, char s[]) {
    int i, sign;
    if ((sign = n) < 0)  // record sign 
        n = -n;          // make n positive
    i = 0;
    do {                       // generate digits in reverse order 
        s[i++] = n % 10 + '0'; // get next digit 
    } while ((n /= 10) > 0);   // delete it 
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
} 
*/

/* Exercise 3-4. In a two's complement number representation, our version of itoa does not
handle the largest negative number, that is, the value of n equal to -(2wordsize-1). Explain why
not. Modify it to print that value correctly, regardless of the machine on which it runs. */

/* The most negative value is always one more than the positive largest value, so when flipped it causes overflow*/

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define MAX_BUFFER (sizeof(int) * CHAR_BIT / 3 + 3)
void itoa(int n, char s[]);
void reverse(char s[], int i);

int main(void) {
    int n = INT_MIN;
    char s[MAX_BUFFER];
    
    printf("itoa of %d: ", n);
    
    itoa(n, s);
    printf("%s\n", s);
}

/* void itoa(int n, char s[]) {
    int i, sign;
    if ((sign = n) < 0)  // record sign 
        n = -n;          // make n positive
    i = 0;
    do {                       // generate digits in reverse order 
        s[i++] = (n % 10) + '0'; // get next digit 
    } while ((n /= 10) > 0);   // delete it 
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';

    reverse(s, i);
} */

// handles value of n equal to -(2wordsize-1)
void itoa(int n, char s[]) {
    int i, sign;
    
    sign = n;
    i = 0;
    
    do {
        int digit = abs(n % 10);
        s[i++] = digit + '0';
    } while (abs(n /= 10) > 0);
    
    if (sign < 0) {
        s[i++] = '-';
    }
    s[i] = '\0';

    reverse(s, i);
}

void reverse(char s[], int i) {
    int l = 0;
    int r = i - 1;

    while (l < r) {
        char temp = s[l];
        s[l] = s[r];
        s[r] = temp;

        l++, r--;
    }
}
