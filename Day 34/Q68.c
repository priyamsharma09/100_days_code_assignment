/* Q68: Delete the first occurrence of a given element from an array. */
#include <stdio.h>
int main(void) {
    int n, a[1000], x, index = -1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &x) != 1)
        return 1;
    for (int i = 0; i < n; i++)
        if (a[i] == x) {
            index = i;
            break;
        }
    if (index < 0) {
        puts("Element not found");
        return 0;
    }
    for (int i = index; i < n - 1; i++)
        a[i] = a[i + 1];
    for (int i = 0; i < n - 1; i++)
        printf("%d%c", a[i], i == n - 2 ? '\n' : ' ');
    if (n == 1)
        putchar('\n');
    return 0;
}
