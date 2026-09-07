/* Q34: Write a program to check if a number is prime. */
#include <stdio.h>
int main(void) {
    long long n;
    int prime = 1;
    if (scanf("%lld", &n) != 1)
        return 1;
    if (n < 2)
        prime = 0;
    for (long long i = 2; prime && i <= n / i; i++)
        if (n % i == 0)
            prime = 0;
    puts(prime ? "Prime" : "Not prime");
    return 0;
}
