/* Q29: Write a program to calculate the factorial of a number. */
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long f = 1;
    if (scanf("%d", &n) != 1 || n < 0 || n > 20)
        return 1;
    for (int i = 2; i <= n; i++)
        f *= (unsigned)i;
    printf("%llu\n", f);
    return 0;
}
