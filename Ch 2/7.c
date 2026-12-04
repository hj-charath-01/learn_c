/* Exercise 2-7. Write a function invert(x,p,n) that returns x with the n bits that begin at
position p inverted (i.e., 1 changed into 0 and vice versa), leaving the others unchanged. */

#include<stdio.h>

unsigned invert(unsigned x, int p, int n);

int main() {
    unsigned x = 0;
    int p, n;

    printf("Enter x(to be modified): ");
    scanf("%u", &x);

    printf("Enter p(start pos of modification): ");
    scanf("%d", &p);

    printf("Enter n(number of bits to be modified): ");
    scanf("%d", &n); 
    
    if (p < n - 1) {
        printf("Value of n exceeds no. of bits to be modified from position p\n");
        return 1;
    }
   
    printf("x after modification: %u\n", invert(x, p, n));
    return 0;
}

unsigned invert(unsigned x, int p, int n) {
    /* //step 1
    unsigned intact = (x >> (p  + 1)) << (p + 1) | ~(~0 << (p - n + 1)) & x;
    //step 2
    unsigned modified = ((~0 ^ (x >> (p - n + 1))) & ~(~0 << n)) << (p - n + 1);
    //step 3
    return intact | modified; */

    return x ^ (~(~0u << n) << (p - n + 1));
}

/* old version (commented out)
step 1: make all the bits that have t0 be modified 0, remaining bits are left intact
        step 1.1) (x >> (p  + 1)): right shift x to get the bits that have to modified
        to the rightmost side
        step 1.2) << (p + 1): the result from the prev step is then left shifted the
        same times to essentially make the rightmost bits that come after bits that 
        have to be modified as 0
        step 1.3) ~(~0 << (p - n + 1)) & x: left shift all 1's to make the bits that
        come after bits that have to be modified as 0, then negate it to make those
        as 1, then & with x to "extract" the bits on the right of bits that have to
        be modified
        step 1.4) | results from 1.2 and 1.3 to make the bits that have to be 
        modified as 0

step 2: extract the bits that have to be modified, invert them and reposition them to
        their original position
        step 2.1) (x >> (p - n + 1) & ~(~0 << n): shift the bits that have to be 
        modified to the rightmost position then "extract them"
        step 2.2) ~(x >> (p - n + 1) & ~(~0 << n)): the result from 2.1 is inverted
        which inverts the bits that have to be modified, and the remaining bits are 1's
        step 2.3) & ~(~0 << n)): the bits that have to be modified are extracted from
        the result from 2.2
        step 2.4) << (p - n + 1): the result from 2.3 is left shifted to position the 
        inverted bits to their original position

step 3: from step 1, the bits that have to be modified are made 0 and from step 2 the
        bits that have to be modified are inverted and the remaining bits are made 0

        these 2 or "or-ed" to get the desired result
*/

/* new version
step 1: ~(~0u << n): sets the rightmost n bits as 1
step 2: (step 1) << (p - n + 1): shift the result from step 1 to align with the correct
        position
step 3: x ^ (step 2): xor with 0, there is no modification, and xor with 1 inverts the
        bit. Since the result from step 2 only has 1's in the position in which the bits
        have to be modified, this inverts only those bits.
*/