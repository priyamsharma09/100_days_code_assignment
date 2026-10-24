/* Q124: Take source and destination filenames and copy all content using fgetc() and fputc(). */
#include <stdio.h>
#include <string.h>
int main(void) {
    char source[256], destination[256];
    FILE *in, *out;
    int ch;
    if (scanf("%255s %255s", source, destination) != 2)
        return 1;
    if (strcmp(source, destination) == 0) {
        puts("Source and destination must be different files.");
        return 1;
    }
    in = fopen(source, "rb");
    if (!in) {
        perror(source);
        return 1;
    }
    out = fopen(destination, "wb");
    if (!out) {
        perror(destination);
        fclose(in);
        return 1;
    }
    while ((ch = fgetc(in)) != EOF)
        if (fputc(ch, out) == EOF) {
            perror(destination);
            fclose(in);
            fclose(out);
            return 1;
        }
    if (ferror(in)) {
        perror(source);
        fclose(in);
        fclose(out);
        return 1;
    }
    if (fclose(in) != 0 || fclose(out) != 0)
        return 1;
    puts("File copied successfully.");
    return 0;
}
