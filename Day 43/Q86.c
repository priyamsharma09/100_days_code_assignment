/* Q86: Check if a string is a palindrome. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int n = 0, palindrome = 1;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    while (s[n] && s[n] != '\n')
        n++;
    for (int i = 0, j = n - 1; i < j; i++, j--)
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j]))
            palindrome = 0;
    puts(palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
