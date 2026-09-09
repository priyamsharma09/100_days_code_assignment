/* Q54: Write a program to print a centered diamond of stars with row widths 1, 3, 5, 7, 5, 3, 1. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 7; r++) {
        int level = r <= 4 ? r : 8 - r;
        for (int s = 0; s < 4 - level; s++)
            putchar(' ');
        for (int c = 0; c < 2 * level - 1; c++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
