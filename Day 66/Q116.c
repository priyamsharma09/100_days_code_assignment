/* Q116: Find and print two distinct indices whose positive array values sum to target; print -1 -1
 * if absent. */
#include <stdio.h>
int main(void) {
    int n, a[1000], target;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &target) != 1)
        return 1;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if ((long long)a[i] + a[j] == target) {
                printf("%d %d\n", i, j);
                return 0;
            }
    puts("-1 -1");
    return 0;
}
