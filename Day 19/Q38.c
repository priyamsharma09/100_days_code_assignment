/* Q38: Write a program to find the sum of digits of a number. */
#include <stdio.h>
int main(void) {
    long long n;
    unsigned long long v;
    int sum = 0;
    if (scanf("%lld", &n) != 1)
        return 1;
    v = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    do {
        sum += (int)(v % 10);
        v /= 10;
    } while (v);
    printf("%d\n", sum);
    return 0;
}
