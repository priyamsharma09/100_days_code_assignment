/* Q14: Write a program to input a character and check whether it is a vowel or consonant using
 * if-else. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    int ch = getchar();
    if (ch == EOF || !isalpha((unsigned char)ch)) {
        puts("Not an alphabet");
        return 0;
    }
    ch = tolower((unsigned char)ch);
    puts(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ? "Vowel" : "Consonant");
    return 0;
}
