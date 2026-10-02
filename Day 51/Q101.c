/* Q101: For a sorted array with possible repeats and a target, print its first and last occurrence
 * and their indices; print -1, -1 if absent. */
#include <stdio.h>
int main(void) {
    int n, a[1000], target, first = -1, last = -1, lo, hi;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &target) != 1)
        return 1;
    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        int m = lo + (hi - lo) / 2;
        if (a[m] >= target)
            hi = m - 1;
        else
            lo = m + 1;
    }
    if (lo < n && a[lo] == target)
        first = lo;
    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        int m = lo + (hi - lo) / 2;
        if (a[m] <= target)
            lo = m + 1;
        else
            hi = m - 1;
    }
    if (hi >= 0 && a[hi] == target)
        last = hi;
    if (first < 0)
        puts("-1 -1");
    else
        printf("%d %d %d %d\n", target, target, first, last);
    return 0;
}
