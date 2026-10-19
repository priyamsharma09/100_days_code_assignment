/* Q119: Find the single repeated integer in one pass using an open-addressed hash table. */
#include <stdio.h>
#define TABLE_SIZE 4099
int main(void) {
    int n, table[TABLE_SIZE], used[TABLE_SIZE] = {0}, value, found = 0;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000)
        return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &value) != 1)
            return 1;
        unsigned int slot = (unsigned int)value % TABLE_SIZE;
        while (used[slot] && table[slot] != value)
            slot = (slot + 1) % TABLE_SIZE;
        if (used[slot]) {
            printf("%d\n", value);
            found = 1;
        } else {
            used[slot] = 1;
            table[slot] = value;
        }
    }
    if (!found)
        puts("No repeated element");
    return 0;
}
