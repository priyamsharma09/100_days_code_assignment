/* Q61: Search for an element in an array using linear search. */
#include <stdio.h>
int main(void) {
    int n, a[1000], key;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    if (scanf("%d", &key) != 1)
        return 1;
    for (int i = 0; i < n; i++)
        if (a[i] == key) {
            printf("Index = %d\n", i);
            return 0;
        }
    puts("Not found");
    return 0;
}
