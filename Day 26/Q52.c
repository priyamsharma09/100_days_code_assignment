/* Q52: Write a program to print the star pattern with row widths 1, 3, 5, 3, 1, separated by blank
 * lines. */
#include <stdio.h>
int main(void) {
    int widths[] = {1, 3, 5, 3, 1};
    for (int r = 0; r < 5; r++) {
        for (int c = 0; c < widths[r]; c++)
            puts("*");
        if (r < 4)
            putchar('\n');
    }
    return 0;
}
