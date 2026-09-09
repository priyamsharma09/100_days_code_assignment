/* Q53: Write a program to print the pattern with star counts 1, 3, 5, 7, 9, 7, 5, 3, 1. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 9; r++) {
        int stars = r <= 5 ? 2 * r - 1 : 2 * (10 - r) - 1;
        for (int c = 0; c < stars; c++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
