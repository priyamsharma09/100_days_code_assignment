/* Q105: Print the element occurring more than floor(n/2) times, or -1 if no majority element
 * exists. */
#include <stdio.h>
int main(void) {
    int n, a[1000], candidate = 0, count = 0, frequency = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        if (count == 0)
            candidate = a[i];
        count += a[i] == candidate ? 1 : -1;
    }
    for (int i = 0; i < n; i++)
        if (a[i] == candidate)
            frequency++;
    printf("%d\n", frequency > n / 2 ? candidate : -1);
    return 0;
}
