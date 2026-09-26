/* Q89: Count frequency of a given character in a string. */
#include <stdio.h>
int main(void) {
    char s[1000];
    int target, count = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    target = getchar();
    for (int i = 0; s[i] && s[i] != '\n'; i++)
        if ((unsigned char)s[i] == (unsigned char)target)
            count++;
    printf("%d\n", count);
    return 0;
}
