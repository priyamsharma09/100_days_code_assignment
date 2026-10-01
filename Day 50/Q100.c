/* Q100: Print all sub-strings of a string. */
#include <stdio.h>
int main(void) {
    char s[1000];
    int n = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    while (s[n] && s[n] != '\n')
        n++;
    for (int start = 0; start < n; start++)
        for (int end = start; end < n; end++) {
            for (int i = start; i <= end; i++)
                putchar(s[i]);
            putchar('\n');
        }
    return 0;
}
