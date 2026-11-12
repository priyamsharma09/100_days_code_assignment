/* Q144: Write a function that accepts a structure as parameter and prints its members. */
#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};
void printStudent(struct Student student) {
    printf("%s %d %.2f\n", student.name, student.roll_no, student.marks);
}
int main(void) {
    struct Student student;
    if (scanf("%49s %d %f", student.name, &student.roll_no, &student.marks) != 3)
        return 1;
    printStudent(student);
    return 0;
}
