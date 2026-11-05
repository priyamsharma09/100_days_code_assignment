/* Q136: Use enum menu choices (ADD, SUBTRACT, MULTIPLY) and perform the selected operation using
 * switch. */
#include <stdio.h>
enum Operation { ADD = 1, SUBTRACT, MULTIPLY };
int main(void) {
    int choice;
    double a, b;
    if (scanf("%d %lf %lf", &choice, &a, &b) != 3)
        return 1;
    switch ((enum Operation)choice) {
    case ADD:
        printf("%.2f\n", a + b);
        break;
    case SUBTRACT:
        printf("%.2f\n", a - b);
        break;
    case MULTIPLY:
        printf("%.2f\n", a * b);
        break;
    default:
        puts("Invalid choice");
        return 1;
    }
    return 0;
}
