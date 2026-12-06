/* Exercise 2-9. In a two's complement number system, x &= (x-1) deletes the rightmost 1-bit
in x. Explain why. Use this observation to write a faster version of bitcount. */

/* 
x &= (x - 1)
if 1 is the rightmost end makes it 0, "& deletes it"
if 0 is the rightmost bit and there is 1 somewhere in the num, according to subtraction rules,
    it moves that bit to the rightmost position, then "& deletes it"

this is faster, because instead of checking all bits, we skip over the zero bits
*/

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

    for(one_bits = 0; x != 0; x &= (x - 1)) {
        one_bits++;
    }

    return one_bits;
}
