/* Q41: Write a program to swap the first and last digit of a number. */
#include <stdio.h>
int main(void) {
    long long n;
    unsigned long long value, power = 1, first, last, result;
    int negative;
    if (scanf("%lld", &n) != 1)
        return 1;
    negative = n < 0;
    value = negative ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    while (value / power >= 10)
        power *= 10;
    first = value / power;
    last = value % 10;
    if (power == 1)
        result = value;
    else
        result = last * power + (value % power) / 10 * 10 + first;
    printf("%s%llu\n", negative ? "-" : "", result);
    return 0;
}
