/* Q130: Store multiple student records (name, roll number, marks) using fprintf(), then read and
 * display them using fscanf(). */
#include <stdio.h>
int main(void) {
    char names[100][50];
    int rolls[100], n;
    double marks[100];
    FILE *file;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%49s %d %lf", names[i], &rolls[i], &marks[i]) != 3)
            return 1;
    file = fopen("students.txt", "w");
    if (!file) {
        perror("students.txt");
        return 1;
    }
    for (int i = 0; i < n; i++)
        if (fprintf(file, "%49s %d %.2f\n", names[i], rolls[i], marks[i]) < 0) {
            fclose(file);
            return 1;
        }
    if (fclose(file) != 0)
        return 1;
    file = fopen("students.txt", "r");
    if (!file) {
        perror("students.txt");
        return 1;
    }
    char name[50];
    int roll;
    double mark;
    while (fscanf(file, "%49s %d %lf", name, &roll, &mark) == 3)
        printf("%s %d %.2f\n", name, roll, mark);
    if (ferror(file)) {
        perror("students.txt");
        fclose(file);
        return 1;
    }
    fclose(file);
    return 0;
}
