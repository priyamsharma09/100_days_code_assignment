/* Q117: Merge two sorted arrays so that the resulting array is sorted. */
#include <stdio.h>
int main(void) {
    int m, n, a[1000], b[1000], i = 0, j = 0, first = 1;
    if (scanf("%d", &m) != 1 || m < 0 || m > 500)
        return 1;
    for (int x = 0; x < m; x++)
        if (scanf("%d", &a[x]) != 1)
            return 1;
    if (scanf("%d", &n) != 1 || n < 0 || n > 500)
        return 1;
    for (int x = 0; x < n; x++)
        if (scanf("%d", &b[x]) != 1)
            return 1;
    while (i < m || j < n) {
        int value;
        if (j == n || (i < m && a[i] <= b[j]))
            value = a[i++];
        else
            value = b[j++];
        printf("%s%d", first ? "" : " ", value);
        first = 0;
    }
    putchar('\n');
    return 0;
}
