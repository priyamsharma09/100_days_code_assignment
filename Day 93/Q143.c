/* Q143: Find and print the student with the highest marks. */
#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
int main(void) {
    int n, best = 0;
    struct Student students[100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3)
            return 1;
    for (int i = 1; i < n; i++)
        if (students[i].marks > students[best].marks)
            best = i;
    printf("%s %d %.2f\n", students[best].name, students[best].roll_no, students[best].marks);
    return 0;
}
