/* Q79: Perform diagonal traversal of a matrix, visiting cells along diagonals of constant
 * row-plus-column index. */
#include <stdio.h>
int main(void) {
    int r, c, a[50][50];
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 50 || c < 1 || c > 50)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int d = 0; d < r + c - 1; d++) {
        int start = d < c ? 0 : d - c + 1, end = d < r ? d : r - 1;
        for (int i = start; i <= end; i++)
            printf("%d%c", a[i][d - i], (d == r + c - 2 && i == end) ? '\n' : ' ');
    }
    return 0;
}
