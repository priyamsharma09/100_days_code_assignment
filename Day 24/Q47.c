/* Q47: Write a program to print the pattern: *, **, ***, ****, ***** on separate lines. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 5; r++) {
        for (int c = 0; c < r; c++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
