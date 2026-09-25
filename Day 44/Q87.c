/* Q87: Count spaces, digits, and special characters in a string. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int spaces = 0, digits = 0, special = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c == ' ')
            spaces++;
        else if (isdigit(c))
            digits++;
        else if (!isalpha(c))
            special++;
    }
    printf("Spaces = %d\nDigits = %d\nSpecial characters = %d\n", spaces, digits, special);
    return 0;
}
