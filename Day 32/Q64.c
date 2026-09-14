/* Q64: Find the digit that occurs the most times in an integer number. */
#include <stdio.h>
int main(void) {
    long long n;
    unsigned long long v;
    int count[10] = {0}, best = 0, digit = 0;
    if (scanf("%lld", &n) != 1)
        return 1;
    v = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    do {
        count[v % 10]++;
        v /= 10;
    } while (v);
    for (int i = 0; i < 10; i++)
        if (count[i] > best) {
            best = count[i];
            digit = i;
        }
    printf("%d\n", digit);
    return 0;
}
