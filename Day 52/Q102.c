/* Q102: In a sorted array, print the 0-based index of the first element greater than or equal to x,
 * or -1 if none. */
#include <stdio.h>
int main(void) {
    int n, a[1000], x, lo = 0, hi;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &x) != 1)
        return 1;
    hi = n;
    while (lo < hi) {
        int m = lo + (hi - lo) / 2;
        if (a[m] < x)
            lo = m + 1;
        else
            hi = m;
    }
    printf("%d\n", lo < n ? lo : -1);
    return 0;
}
