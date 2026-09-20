/* Q75: Add two matrices. */
#include <stdio.h>
int main(void) {
    int r, c, a[50][50], b[50][50];
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 50 || c < 1 || c > 50)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &b[i][j]) != 1)
                return 1;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d%c", a[i][j] + b[i][j], j == c - 1 ? '\n' : ' ');
    }
    return 0;
}
