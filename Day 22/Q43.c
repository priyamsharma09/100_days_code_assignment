/* Q43: Write a program to check if a number is a strong number. */
#include <stdio.h>
int factorial(int n) {
    int f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}
int main(void) {
    int n, v, sum = 0;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    v = n;
    do {
        sum += factorial(v % 10);
        v /= 10;
    } while (v);
    puts(sum == n ? "Strong number" : "Not a strong number");
    return 0;
}
