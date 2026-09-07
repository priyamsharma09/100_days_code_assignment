/* Q31: Write a program to take a number as input and print its equivalent binary representation. */
#include <stdio.h>
void printBinary(unsigned long long value) {
    if (value > 1)
        printBinary(value / 2);
    putchar((int)('0' + value % 2));
}
int main(void) {
    long long number;
    unsigned long long value;
    if (scanf("%lld", &number) != 1)
        return 1;
    if (number < 0) {
        putchar('-');
        value = 0ULL - (unsigned long long)number;
    } else
        value = (unsigned long long)number;
    printBinary(value);
    putchar('\n');
    return 0;
}
