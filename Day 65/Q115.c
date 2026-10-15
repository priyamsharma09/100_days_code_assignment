/* Q115: For lowercase strings s and t, print Anagram if their character frequencies match,
 * otherwise Not Anagram. */
#include <stdio.h>
int main(void) {
    char s[1000], t[1000];
    int count[26] = {0};
    if (!fgets(s, sizeof s, stdin) || !fgets(t, sizeof t, stdin))
        return 1;
    for (int i = 0; s[i] && s[i] != '\n'; i++) {
        if (s[i] < 'a' || s[i] > 'z')
            return 1;
        count[s[i] - 'a']++;
    }
    for (int i = 0; t[i] && t[i] != '\n'; i++) {
        if (t[i] < 'a' || t[i] > 'z')
            return 1;
        count[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++)
        if (count[i]) {
            puts("Not Anagram");
            return 0;
        }
    puts("Anagram");
    return 0;
}
