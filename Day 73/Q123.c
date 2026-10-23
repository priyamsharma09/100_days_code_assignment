/* Q123: Read a text file and count total characters, words (non-space sequences), and lines. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char name[256];
    FILE *file;
    int ch, inWord = 0, last = -1;
    long long chars = 0, words = 0, lines = 0;
    if (scanf("%255s", name) != 1)
        return 1;
    file = fopen(name, "r");
    if (!file) {
        perror(name);
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        last = ch;
        chars++;
        if (ch == '\n')
            lines++;
        if (isspace((unsigned char)ch))
            inWord = 0;
        else if (!inWord) {
            words++;
            inWord = 1;
        }
    }
    if (ferror(file)) {
        perror(name);
        fclose(file);
        return 1;
    }
    if (chars > 0 && last != '\n')
        lines++;
    printf("Characters = %lld\nWords = %lld\nLines = %lld\n", chars, words, lines);
    fclose(file);
    return 0;
}
