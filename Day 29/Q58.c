/* Q58: Find the maximum and minimum element in an array. */
#include <stdio.h>
int main(void) {
    int n, a[1000], lo, hi;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    lo = hi = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < lo)
            lo = a[i];
        if (a[i] > hi)
            hi = a[i];
    }
    printf("Minimum = %d\nMaximum = %d\n", lo, hi);
    return 0;
}
