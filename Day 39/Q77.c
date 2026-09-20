/* Q77: Check if the elements on the main diagonal of a square matrix are distinct. */
#include <stdio.h>
int main(void) {
    int n, a[50][50], distinct = 1;
    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
        return 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    for (int i = 0; i < n; i++)
        for (int k = 0; k < i; k++)
            if (a[k][k] == a[i][i])
                distinct = 0;
    puts(distinct ? "Distinct" : "Not distinct");
    return 0;
}
