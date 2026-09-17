/* Q69: Find the second largest distinct element in an array. */
#include <stdio.h>
int main(void) {
    int n, a[1000], largest, second = 0, found = 0;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    largest = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > largest)
            largest = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] < largest && (!found || a[i] > second)) {
            second = a[i];
            found = 1;
        }
    if (found)
        printf("%d\n", second);
    else
        puts("No second distinct largest element");
    return 0;
}
