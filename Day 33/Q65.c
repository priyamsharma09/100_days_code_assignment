/* Q65: Search in a sorted array using binary search. */
#include <stdio.h>
int main(void) {
    int n, a[1000], x, lo = 0, hi, found = -1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &x) != 1)
        return 1;
    hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == x) {
            found = mid;
            break;
        }
        if (a[mid] < x)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    printf("%d\n", found);
    return 0;
}
