/* Q146: Create an Employee structure with a nested Date structure for joining date and print
 * details. */
#include <stdio.h>
struct Date {
    int day, month, year;
};
struct Employee {
    int id;
    char name[50];
    float salary;
    struct Date joining_date;
};
int main(void) {
    struct Employee employee;
    if (scanf("%d %49s %f %d %d %d", &employee.id, employee.name, &employee.salary,
              &employee.joining_date.day, &employee.joining_date.month,
              &employee.joining_date.year) != 6)
        return 1;
    if (employee.joining_date.day < 1 || employee.joining_date.day > 31 ||
        employee.joining_date.month < 1 || employee.joining_date.month > 12)
        return 1;
    printf("ID: %d\nName: %s\nSalary: %.2f\nJoining date: %02d/%02d/%04d\n", employee.id,
           employee.name, employee.salary, employee.joining_date.day, employee.joining_date.month,
           employee.joining_date.year);
    return 0;
}
