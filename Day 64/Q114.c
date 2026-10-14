/* Q114: Find the length of the longest substring without repeating characters. */
#include <stdio.h>
int main(void) {
    char s[1000];
    int last[256], start = 0, best = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; i < 256; i++)
        last[i] = -1;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (last[c] >= start)
            start = last[c] + 1;
        last[c] = i;
        if (i - start + 1 > best)
            best = i - start + 1;
    }
    printf("%d\n", best);
    return 0;
}
