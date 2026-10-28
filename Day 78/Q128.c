/* Q128: Read a text file and count vowels and consonants, ignoring digits and special characters.
 */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char name[256];
    FILE *file;
    int ch, vowels = 0, consonants = 0;
    if (scanf("%255s", name) != 1)
        return 1;
    file = fopen(name, "r");
    if (!file) {
        perror(name);
        return 1;
    }
    while ((ch = fgetc(file)) != EOF)
        if (isalpha((unsigned char)ch)) {
            int c = tolower((unsigned char)ch);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vowels++;
            else
                consonants++;
        }
    if (ferror(file)) {
        perror(name);
        fclose(file);
        return 1;
    }
    printf("Vowels = %d\nConsonants = %d\n", vowels, consonants);
    fclose(file);
    return 0;
}
