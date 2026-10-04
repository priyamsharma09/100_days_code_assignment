/* Q103: Find the leftmost pivot index where the sum to its left equals the sum to its right; print
 * -1 if absent. */
#include <stdio.h>
int main(void) {
    int n, a[1000];
    long long total = 0, left = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        total += a[i];
    }
    for (int i = 0; i < n; i++) {
        if (left == total - left - a[i]) {
            printf("%d\n", i);
            return 0;
        }
        left += a[i];
    }
    puts("-1");
    return 0;
}
