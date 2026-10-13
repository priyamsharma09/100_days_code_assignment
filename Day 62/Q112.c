/* Q112: Use Kadane's algorithm to print the maximum sum of any contiguous subarray, including
 * all-negative input. */
#include <stdio.h>
int main(void) {
    int n, a[1000];
    long long current, best;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    current = best = a[0];
    for (int i = 1; i < n; i++) {
        current = current + a[i] > a[i] ? current + a[i] : a[i];
        if (current > best)
            best = current;
    }
    printf("%lld\n", best);
    return 0;
}
