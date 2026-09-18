/* Q72: Find the sum of all elements in a matrix. */
#include <stdio.h>
int main(void) {
    int r, c, x;
    long long sum = 0;
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 50 || c < 1 || c > 50)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            if (scanf("%d", &x) != 1)
                return 1;
            sum += x;
        }
    printf("%lld\n", sum);
    return 0;
}
