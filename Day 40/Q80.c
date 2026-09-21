/* Q80: Multiply two matrices. */
#include <stdio.h>
int main(void) {
    int r1, c1, r2, c2, a[50][50], b[50][50];
    long long sum;
    if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 50 || c1 < 1 || c1 > 50)
        return 1;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    if (scanf("%d %d", &r2, &c2) != 2 || r2 < 1 || r2 > 50 || c2 < 1 || c2 > 50 || c1 != r2)
        return 1;
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            if (scanf("%d", &b[i][j]) != 1)
                return 1;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            sum = 0;
            for (int k = 0; k < c1; k++)
                sum += (long long)a[i][k] * b[k][j];
            printf("%lld%c", sum, j == c2 - 1 ? '\n' : ' ');
        }
    }
    return 0;
}
