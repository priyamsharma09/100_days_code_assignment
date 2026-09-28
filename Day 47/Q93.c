/* Q93: Check if two strings are anagrams of each other. */
#include <stdio.h>
int main(void) {
    char a[1000], b[1000];
    int counts[256] = {0};
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin))
        return 1;
    for (int i = 0; a[i] && a[i] != '\n'; i++)
        counts[(unsigned char)a[i]]++;
    for (int i = 0; b[i] && b[i] != '\n'; i++)
        counts[(unsigned char)b[i]]--;
    for (int i = 0; i < 256; i++)
        if (counts[i]) {
            puts("Not anagram");
            return 0;
        }
    puts("Anagram");
    return 0;
}
