/* Q46: Write a program to print a 5 by 5 pattern of asterisks. */
#include <stdio.h>
int main(void) {
    for (int r = 0; r < 5; r++) {
        for (int c = 0; c < 5; c++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
