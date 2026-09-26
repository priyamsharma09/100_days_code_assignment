/* Q90: Toggle case of each character in a string. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i]; i++) {
        unsigned char c = (unsigned char)s[i];
        if (islower(c))
            s[i] = (char)toupper(c);
        else if (isupper(c))
            s[i] = (char)tolower(c);
    }
    fputs(s, stdout);
    return 0;
}
