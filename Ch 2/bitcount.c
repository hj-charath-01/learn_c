/* count the numbe rof 1 bits in a number */

#include<stdio.h>

int bitcount(unsigned x);

int main() {
    unsigned x;
    printf("Enter x: ");
    scanf("%u", &x);

    printf("Number of one bits in %u: %d\n", x, bitcount(x));
    return 0;
}

int bitcount(unsigned x) {
    int one_bits;

    for(one_bits = 0; x != 0; x >>= 1) {
        if (x & 01) one_bits++;
    }

    return one_bits;
}