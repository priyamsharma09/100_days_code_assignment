/* Q104: Find the pivot integer x where 1+...+x equals x+...+n; print -1 if none. */
#include <stdio.h>
int main(void) {
    long long n, lo = 1, hi, total;
    if (scanf("%lld", &n) != 1 || n < 1)
        return 1;
    hi = n;
    total = n * (n + 1) / 2;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2, left = mid * (mid + 1) / 2,
                  right = total - (mid - 1) * mid / 2;
        if (left == right) {
            printf("%lld\n", mid);
            return 0;
        }
        if (left < right)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    puts("-1");
    return 0;
}
