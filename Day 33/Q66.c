/* Q66: Insert an element in a sorted array at the appropriate position. */
#include <stdio.h>
int main(void) {
    int n, a[1001], x;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &x) != 1)
        return 1;
    int i = n;
    while (i > 0 && a[i - 1] > x) {
        a[i] = a[i - 1];
        i--;
    }
    a[i] = x;
    for (i = 0; i <= n; i++)
        printf("%d%c", a[i], i == n ? '\n' : ' ');
    return 0;
}
