/* Q127: Read input.txt, convert lowercase letters to uppercase, and write the result to output.txt.
 */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    FILE *in = fopen("input.txt", "r"), *out;
    int ch;
    if (!in) {
        perror("input.txt");
        return 1;
    }
    out = fopen("output.txt", "w");
    if (!out) {
        perror("output.txt");
        fclose(in);
        return 1;
    }
    while ((ch = fgetc(in)) != EOF)
        if (fputc(toupper((unsigned char)ch), out) == EOF) {
            perror("output.txt");
            fclose(in);
            fclose(out);
            return 1;
        }
    if (ferror(in)) {
        perror("input.txt");
        fclose(in);
        fclose(out);
        return 1;
    }
    if (fclose(in) != 0 || fclose(out) != 0)
        return 1;
    return 0;
}
