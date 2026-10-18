/* Q118: An array contains all integers from 0 to n except one; print the missing number. */
#include <stdio.h>
int main(void) {
    int n, value;
    long long expected = 0, sum = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000)
        return 1;
    expected = (long long)n * (n + 1) / 2;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &value) != 1)
            return 1;
        sum += value;
    }
    printf("%lld\n", expected - sum);
    return 0;
}
