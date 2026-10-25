/* Q125: Open an existing file in append mode and append a user-entered line without overwriting
 * existing content. */
#include <stdio.h>
int main(void) {
    char name[256], line[1000];
    FILE *file;
    if (scanf("%255s", name) != 1)
        return 1;
    file = fopen(name, "a");
    if (!file) {
        perror(name);
        return 1;
    }
    while (getchar() != '\n' && !feof(stdin)) {
    }
    if (!fgets(line, sizeof line, stdin)) {
        fclose(file);
        return 1;
    }
    if (fputs(line, file) == EOF) {
        perror(name);
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0)
        return 1;
    puts("Line appended.");
    return 0;
}
