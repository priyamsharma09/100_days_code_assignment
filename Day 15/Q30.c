/* Q30: Write a program to reverse a given number. */
#include <stdio.h>
int main(void) {
    long long n;
    unsigned long long value, reversed = 0;
    if (scanf("%lld", &n) != 1)
        return 1;
    value = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    while (value > 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }
    printf("%s%llu\n", n < 0 ? "-" : "", reversed);
    return 0;
}
