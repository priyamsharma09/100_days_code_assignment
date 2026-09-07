/* Q44: Write a program to find the sum of the series 1 + 3/4 + 5/6 + 7/8 + ... up to n terms. */
#include <stdio.h>
int main(void) {
    int n;
    double sum = 0;
    if (scanf("%d", &n) != 1 || n < 0)
        return 1;
    for (int i = 1; i <= n; i++)
        sum += i == 1 ? 1.0 : (double)(2 * i - 1) / (2 * i);
    printf("%.6f\n", sum);
    return 0;
}
