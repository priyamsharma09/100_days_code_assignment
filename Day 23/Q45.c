/* Q45: Write a program to find the sum of the series 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms.
 */
#include <stdio.h>
int main(void) {
    int n;
    double sum = 0;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    for (int i = 1; i <= n; i++)
        sum += (double)(2 * i) / (4 * i - 1);
    printf("%.6f\n", sum);
    return 0;
}
