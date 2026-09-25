/* Q88: Replace spaces with hyphens in a string. */
#include <stdio.h>
int main(void) {
    char s[1000];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i]; i++)
        if (s[i] == ' ')
            s[i] = '-';
    fputs(s, stdout);
    return 0;
}
