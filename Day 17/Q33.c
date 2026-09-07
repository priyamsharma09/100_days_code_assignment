/* Q33: Write a program to check if a number is an Armstrong number. */
#include <stdio.h>
long long powerInt(int base, int exponent) {
    long long result = 1;
    while (exponent-- > 0)
        result *= base;
    return result;
}
int main(void) {
    long long n, v, sum = 0;
    int digits = 0;
    if (scanf("%lld", &n) != 1 || n < 0)
        return 1;
    v = n;
    do {
        digits++;
        v /= 10;
    } while (v > 0);
    v = n;
    do {
        sum += powerInt((int)(v % 10), digits);
        v /= 10;
    } while (v > 0);
    puts(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
