/* Q145: Return a structure containing the top student's details from a function. */
#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
struct Student topStudent(struct Student students[], int count) {
    int best = 0;
    for (int i = 1; i < count; i++)
        if (students[i].marks > students[best].marks)
            best = i;
    return students[best];
}
int main(void) {
    int n;
    struct Student students[100], top;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3)
            return 1;
    top = topStudent(students, n);
    printf("%s %d %.2f\n", top.name, top.roll_no, top.marks);
    return 0;
}
