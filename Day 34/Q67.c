/* Q67: Insert an element in an array at a given 1-based position. */
#include <stdio.h>
int main(void) {
    int n, a[1001], x, pos;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d %d", &x, &pos) != 2 || pos < 1 || pos > n + 1)
        return 1;
    for (int i = n; i >= pos; i--)
        a[i] = a[i - 1];
    a[pos - 1] = x;
    for (int i = 0; i <= n; i++)
        printf("%d%c", a[i], i == n ? '\n' : ' ');
    return 0;
}
