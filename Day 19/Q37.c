/* Q37: Write a program to find the LCM of two numbers. */
#include <stdio.h>
#include <stdlib.h>
int main(void) {
    long long a, b, x, y, t, g;
    if (scanf("%lld %lld", &a, &b) != 2)
        return 1;
    x = llabs(a);
    y = llabs(b);
    if (x == 0 || y == 0) {
        puts("0");
        return 0;
    }
    g = x;
    t = y;
    while (t) {
        long long r = g % t;
        g = t;
        t = r;
    }
    printf("%lld\n", (x / g) * y);
    return 0;
}
