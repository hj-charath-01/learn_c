/* Exercise 3-6. Write a version of itoa that accepts three arguments instead of two. The third
argument is a minimum field width; the converted number must be padded with blanks on the
left if necessary to make it wide enough. */

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define MAX_BUFFER (sizeof(int) * CHAR_BIT / 3 + 3)

void itoa(int n, char s[], int min_width);
void pad(char s[], int curr_pos, int needed);
void reverse(char s[], int i);

int main(void) {
    int n, min_width;
    
    printf("Enter number: ");
    scanf("%d", &n);

    do {
        printf("Enter minimum width(> 0): ");
        scanf("%d", &min_width);
    } while (min_width <= 0);

    char s[min_width > MAX_BUFFER ? min_width + 3 : MAX_BUFFER];

    itoa(n, s, min_width);
    printf("itoa of %d: %s\n", n, s);
}

// itoa: convert n to characters in s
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
/* void itoa(int n, char s[]) {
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
} */

// adds padding to reach minimum width
void itoa(int n, char s[], int min_width) {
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

    if (i < min_width) {
        pad(s, i, min_width - i);
        i = min_width;
    }
    s[i] = '\0';
    reverse(s, i);
}

void pad(char s[], int i, int needed) {
    while(needed > 0) {
        s[i++] = ' ';
        needed--;
    }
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
