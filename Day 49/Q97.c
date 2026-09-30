/* Q97: Print the initials of a name. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int inWord = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        if (isspace((unsigned char)s[i]))
            inWord = 0;
        else {
            if (!inWord)
                printf("%c.", s[i]);
            inWord = 1;
        }
    }
    putchar('\n');
    return 0;
}
