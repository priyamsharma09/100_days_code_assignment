/* Q96: Reverse each word in a sentence without changing the word order. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int start = -1;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0;; i++) {
        if (s[i] && !isspace((unsigned char)s[i])) {
            if (start < 0)
                start = i;
        } else if (start >= 0) {
            for (int l = start, r = i - 1; l < r; l++, r--) {
                char t = s[l];
                s[l] = s[r];
                s[r] = t;
            }
            start = -1;
        }
        if (!s[i])
            break;
    }
    fputs(s, stdout);
    return 0;
}
