/* Q108: Print answer[i] as the product of every nums element except nums[i], without using
 * division. */
#include <stdio.h>
int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++) {
        long long product = 1;
        for (int j = 0; j < n; j++)
            if (j != i)
                product *= a[j];
        printf("%lld%c", product, i == n - 1 ? '\n' : ' ');
    }
    return 0;
}
