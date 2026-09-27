/* Q91: Remove all vowels from a string. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int out = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        int c = tolower((unsigned char)s[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
            s[out++] = s[i];
    }
    s[out] = '\0';
    puts(s);
    return 0;
}
