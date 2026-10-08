/* Q107: Find each element's nearest greater element to its left with a nested-loop brute-force
 * approach; print comma-separated results. */
#include <stdio.h>
int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++) {
        int previous = -1;
        for (int j = i - 1; j >= 0; j--)
            if (a[j] > a[i]) {
                previous = a[j];
                break;
            }
        printf("%d%c", previous, i == n - 1 ? '\n' : ',');
    }
    return 0;
}
