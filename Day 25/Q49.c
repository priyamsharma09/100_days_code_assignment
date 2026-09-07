/* Q49: Write a program to print the pattern 5, 45, 345, 2345, 12345 on separate lines. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 5; r++) {
        for (int n = 6 - r; n <= 5; n++)
            printf("%d", n);
        putchar('\n');
    }
    return 0;
}
