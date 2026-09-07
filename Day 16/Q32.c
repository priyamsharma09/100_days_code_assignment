/* Q32: Write a program to check if a number is a palindrome. */
#include <stdio.h>
int main(void) {
    long long n, v, r = 0;
    if (scanf("%lld", &n) != 1)
        return 1;
    if (n < 0) {
        puts("Not palindrome");
        return 0;
    }
    v = n;
    do {
        r = r * 10 + v % 10;
        v /= 10;
    } while (v > 0);
    puts(r == n ? "Palindrome" : "Not palindrome");
    return 0;
}
