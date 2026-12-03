/* Exercise 2-6. Write a function setbits(x,p,n,y) that returns x with the n bits that begin at
position p set to the rightmost n bits of y, leaving the other bits unchanged. */

#include<stdio.h>

unsigned setbits(unsigned x, int p, int n, unsigned y);

int main() {
    unsigned x;
    int p, n, y;

    printf("Enter x(number to be modified): ");
    scanf("%u", &x);

    printf("Enter p(starting position of modification): ");
    scanf("%d", &p);

    printf("Enter n(number of bits to modify): ");
    scanf("%d", &n);

    if (p < n - 1) {
        printf("p has to be larger than n to perform this operation\n");
        return 1;
    }

    printf("Enter y(number that has the modifications needed): ");
    scanf("%d", &y);

    printf("\nModified x: %u\n", setbits(x, p, n, y));
    return 0;
}

unsigned setbits(unsigned x, int p, int n, unsigned y) {
    /* step 1 */
    unsigned rightmost_n_bits_of_y = y & ~(~0 << n);
    /* step 2 */
    unsigned above_bits_set_to_correct_pos = rightmost_n_bits_of_y << (p - n + 1);
    /* step 3 */
    unsigned modify_bits_made_0 = (x >> (p + 1)) << (p + 1) | ~(~0 << (p - n + 1)) & x;
    /* step 4 */
    return above_bits_set_to_correct_pos | modify_bits_made_0;
}

/*  
step 1: 1.1) ~(~0 << n): get the n 1 bits
            1.1.1) ~0: all 1's
            1.1.2) ~0 << n: left shift all 1's by n positions to make the rightmost n bits 0
            1.1.3) ~(~0 << n): flip all bits, to make rightmost n bits 1
        1.2) y & ~(~0 << n): makes all bits 0 except the rightmost n bits of y
            used here to essentially get the last n bits of y

step 2: rightmost_n_bits_of_y << (p - n + 1): move the rightmost n bits to the position p
            o/p from step 1 is right shifted (p - n + 1) times, so that the bits that have
            to be modified in x and the rightmost bits of y are aligned

step 3: 3.1) (x >> (p + 1)) << (p + 1): make all bits from position p to the rightmost end 0
            3.1.1) (x >> (p + 1)): all bits before p are right shifted to the rightmost end
            3.1.2) (x >> (p + 1)) << (p + 1): now the bits before p are in their original 
            position, but remaining bits are set to 0
        
        3.2) ~(~0 << (p - n + 1)): make all bits before position p and bits that have to be 
            modified as 0
            3.2.1) ~0: all 1's
            3.2.2) ~0 << (p - n + 1): left shift all 1's by (p - n + 1) positions to make the
             final bits 0
            3.2.3) ~(~0 << (p - n + 1)): flip all bits, to make the bits that come after bist to 
            be modified as 1

        3.3) (x >> (p + 1)) << (p + 1) | ~(~0 << (p - n + 1)) & x:
            all bits before p and bits that come after bits to be modified are 'or'ed to get bits
            which have 0's in positions that have to be modified, (111000111) then the result is
            'and'ed with x to make all positions in x that have to be modified as 0 (101000101)
            
step 4: above_bits_set_to_correct_pos | modify_bits_made_0
        so the result from step 2 (rightmost n bits of y aligned to match the position of bits that
        have to be modifed in x) is 'or'ed with the result from step 3 (the bits that have to be 
        modified in x set to 0) to get the desired output, where the n bits in x starting from p
        are replaced by rightmost n bits of y 
*/