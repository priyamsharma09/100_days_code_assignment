/* Q95: Check if one string is a rotation of another. */
#include <stdio.h>
int main(void) {
    char a[1000], b[1000];
    int n = 0, m = 0, match = 0;
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin))
        return 1;
    while (a[n] && a[n] != '\n')
        n++;
    while (b[m] && b[m] != '\n')
        m++;
    if (n == m) {
        if (n == 0)
            match = 1;
        for (int shift = 0; shift < n && !match; shift++) {
            int j = 0;
            while (j < n && a[(shift + j) % n] == b[j])
                j++;
            if (j == n)
                match = 1;
        }
    }
    puts(match ? "Rotation" : "Not a rotation");
    return 0;
}
