/* Q110: Print the maximum element in each subarray window of size k. */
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
        int maximum = a[i];
        for (int j = i + 1; j < i + k; j++)
            if (a[j] > maximum)
                maximum = a[j];
        printf("%d%c", maximum, i == n - k ? '\n' : ' ');
    }
    return 0;
}
