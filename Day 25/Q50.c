/* Q50: Write a program to print a left-indented inverted triangle of five rows of asterisks. */
#include <stdio.h>
int main(void) {
    for (int r = 0; r < 5; r++) {
        for (int s = 0; s < r; s++)
            putchar(' ');
        for (int c = 0; c < 5 - r; c++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
