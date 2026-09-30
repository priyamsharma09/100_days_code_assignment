/* Q98: Print initials of a name with the surname displayed in full. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[1000];
    int starts[100], ends[100], words = 0, i = 0;
    if (!fgets(s, sizeof s, stdin))
        return 1;
    while (s[i] && s[i] != '\n') {
        while (s[i] && isspace((unsigned char)s[i]))
            i++;
        if (!s[i] || s[i] == '\n')
            break;
        if (words == 100)
            return 1;
        starts[words] = i;
        while (s[i] && !isspace((unsigned char)s[i]) && s[i] != '\n')
            i++;
        ends[words++] = i;
    }
    if (words == 0)
        return 0;
    for (i = 0; i < words - 1; i++)
        printf("%c. ", s[starts[i]]);
    printf("%.*s\n", ends[words - 1] - starts[words - 1], s + starts[words - 1]);
    return 0;
}
