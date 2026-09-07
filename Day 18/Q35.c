/* Q35: Write a program to print all factors of a given number. */
#include <stdio.h>
int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n == 0)
        return 1;
    if (n < 0)
        n = -n;
    for (long long i = 1; i <= n / i; i++)
        if (n % i == 0) {
            printf("%lld ", i);
            if (i != n / i)
                printf("%lld ", n / i);
        }
    putchar('\n');
    return 0;
}
