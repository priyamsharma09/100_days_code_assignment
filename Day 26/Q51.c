/* Q51: Write a program to print the right-aligned pattern 5, 45, 345, 2345, 12345 on separate
 * lines. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 5; r++) {
        for (int s = 0; s < 5 - r; s++)
            putchar(' ');
        for (int n = 6 - r; n <= 5; n++)
            printf("%d", n);
        putchar('\n');
    }
    return 0;
}
