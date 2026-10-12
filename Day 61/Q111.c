/* Q111: Print the first negative integer in each subarray of size k, or 0 if the window contains
 * none. */
#include <stdio.h>
int main(void) {
    int n, k, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &k) != 1 || k < 1 || k > n)
        return 1;
    for (int i = 0; i <= n - k; i++) {
        int first = 0;
        for (int j = i; j < i + k; j++)
            if (a[j] < 0) {
                first = a[j];
                break;
            }
        printf("%d%c", first, i == n - k ? '\n' : ' ');
    }
    return 0;
}
