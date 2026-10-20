/* Q120: Take a string input and change it to sentence case. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int first = 1;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i]; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            s[i] = (char)(first ? toupper(c) : tolower(c));
            first = 0;
        }
    }
    fputs(s, stdout);
    return 0;
}
