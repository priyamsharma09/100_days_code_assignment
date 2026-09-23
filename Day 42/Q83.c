/* Q83: Count vowels and consonants in a string. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int vowels = 0, consonants = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        if (isalpha((unsigned char)s[i])) {
            int c = tolower((unsigned char)s[i]);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vowels++;
            else
                consonants++;
        }
    printf("Vowels = %d\nConsonants = %d\n", vowels, consonants);
    return 0;
}
