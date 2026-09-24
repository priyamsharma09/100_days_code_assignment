/* Q85: Reverse a string. */
#include <stdio.h>
int main(void) {
    char s[1000];
    int n = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    while (s[n] && s[n] != '\n')
        n++;
    for (int i = n - 1; i >= 0; i--)
        putchar(s[i]);
    putchar('\n');
    return 0;
}
