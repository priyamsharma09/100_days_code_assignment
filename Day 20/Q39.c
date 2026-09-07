/* Q39: Write a program to find the product of odd digits of a number. */
#include <stdio.h>
int main(void) {
    long long n;
    unsigned long long v;
    int product = 1, found = 0;
    if (scanf("%lld", &n) != 1)
        return 1;
    v = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    do {
        int d = (int)(v % 10);
        if (d % 2) {
            product *= d;
            found = 1;
        }
        v /= 10;
    } while (v);
    if (found)
        printf("%d\n", product);
    else
        puts("No odd digits");
    return 0;
}
