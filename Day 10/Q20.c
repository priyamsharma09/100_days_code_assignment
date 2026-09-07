/* Q20: Write a program to display the day of the week based on a number (1-7) using switch-case. */
#include <stdio.h>
int main(void) {
    int day;
    if (scanf("%d", &day) != 1)
        return 1;
    switch (day) {
    case 1:
        puts("Sunday");
        break;
    case 2:
        puts("Monday");
        break;
    case 3:
        puts("Tuesday");
        break;
    case 4:
        puts("Wednesday");
        break;
    case 5:
        puts("Thursday");
        break;
    case 6:
        puts("Friday");
        break;
    case 7:
        puts("Saturday");
        break;
    default:
        puts("Invalid day");
    }
    return 0;
}
