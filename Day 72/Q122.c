/* Q122: Open info.txt and read its contents using fgets() until EOF, printing every line. */
#include <stdio.h>
int main(void) {
    FILE *file = fopen("info.txt", "r");
    char line[512];
    if (!file) {
        perror("info.txt");
        return 1;
    }
    while (fgets(line, sizeof line, file))
        fputs(line, stdout);
    if (ferror(file)) {
        perror("info.txt");
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}
