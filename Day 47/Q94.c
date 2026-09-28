/* Q94: Find the longest word in a sentence. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int bestStart = 0, bestLen = 0, start = -1;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0;; i++) {
        if (s[i] && !isspace((unsigned char)s[i])) {
            if (start < 0)
                start = i;
        } else if (start >= 0) {
            int len = i - start;
            if (len > bestLen) {
                bestLen = len;
                bestStart = start;
            }
            start = -1;
        }
        if (!s[i])
            break;
    }
    if (!bestLen) {
        puts("No word");
        return 0;
    }
    printf("%.*s\n", bestLen, s + bestStart);
    return 0;
}
