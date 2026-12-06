/* Exercise 2-8. Write a function rightrot(x,n) that returns the value of the integer x rotated
to the right by n positions. */

#include<stdio.h>
#include<limits.h>

#define WIDTH (sizeof(unsigned) * CHAR_BIT)

unsigned rightrot(unsigned x, int n);

int main() {
    unsigned x;
    int n;

    printf("Enter x(to be right rotated): ");
    scanf("%u", &x);

    printf("Enter n(no. of rotations): ");
    scanf("%d", &n);
    n %= WIDTH;

    printf("x after n right rotations: %u\n", rightrot(x, n));
    return 0;
}

unsigned rightrot(unsigned x, int n) {
    if (n == 0) {
        return x;
    }
    /* while(n > 0) {
        x = (~(~0u << 1) & x) << WIDTH - 1 | x >> 1;
        --n;
    } */

    x = x >> n | x << (WIDTH - n);

    return x;
}

/* 
old method (commented out)
1. extract last bit and left shift it by width - 1 to move it the leftmost position, then or with x, which is right shifted by 1
2. repeat n times to simulate right rotate n times

new method
1. left shift x by n: this moves the upper parts of the bit to the right side
2. right shift x by (WIDTH - n): this moves the lower parts to the left side
3. "or" to get the required result
*/