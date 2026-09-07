/* Q40: Write a program to find the 1's complement of a binary number and print it. */
#include <stdio.h>
int main(void) {
    unsigned long long n, temp, place = 1;
    if (scanf("%llu", &n) != 1)
        return 1;
    temp = n;
    do {
        if (temp % 10 > 1) {
            puts("Invalid binary number");
            return 1;
        }
        temp /= 10;
    } while (temp);
    if (n == 0) {
        puts("1");
        return 0;
    }
    temp = n;
    while (temp >= 10) {
        temp /= 10;
        place *= 10;
    }
    while (place > 0) {
        putchar((int)('0' + 1 - (n / place) % 10));
        place /= 10;
    }
    putchar('\n');
    return 0;
}
