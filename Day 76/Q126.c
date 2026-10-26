/* Q126: Ask for a filename, report an open error if it does not exist, otherwise display its
 * contents. */
#include <stdio.h>
int main(void) {
    char name[256];
    FILE *file;
    int ch;
    if (scanf("%255s", name) != 1)
        return 1;
    file = fopen(name, "r");
    if (!file) {
        perror(name);
        return 1;
    }
    while ((ch = fgetc(file)) != EOF)
        putchar(ch);
    if (ferror(file)) {
        perror(name);
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}
