/* Q70: Rotate an array to the right by k positions. */
#include <stdio.h>
void reverse(int a[], int left, int right) {
    while (left < right) {
        int t = a[left];
        a[left++] = a[right];
        a[right--] = t;
    }
}
int main(void) {
    int n, a[1000];
    long long k;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%lld", &k) != 1)
        return 1;
    k %= n;
    if (k < 0)
        k += n;
    reverse(a, 0, n - 1);
    reverse(a, 0, (int)k - 1);
    reverse(a, (int)k, n - 1);
    for (int i = 0; i < n; i++)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
    return 0;
}
