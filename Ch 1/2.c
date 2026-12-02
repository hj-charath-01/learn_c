/* Exercise 1-2. Experiment to find out what happens when prints's argument string contains
\c, where c is some character not listed above. */

#include<stdio.h>

int main() {
    printf("Hello, world\a");
}

/* 
/e: skips/removes the next char
/r: removes everything before itself
/a: plays a ding (bell audio)
/t: tab ** horizontal tab **
/f: next line directly below where \f was used
/v: same as f ** vertical tab **
/b: removes the previous char
/n: new line
*/