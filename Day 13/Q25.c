/* Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %. */
#include <stdio.h>
int main(void) {
    double a, b;
    char op;
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        return 1;
    switch (op) {
    case '+':
        printf("%.2f\n", a + b);
        break;
    case '-':
        printf("%.2f\n", a - b);
        break;
    case '*':
        printf("%.2f\n", a * b);
        break;
    case '/':
        if (b == 0) {
            puts("Division by zero is undefined");
            return 1;
        }
        printf("%.2f\n", a / b);
        break;
    case '%':
        if ((int)b == 0) {
            puts("Modulo by zero is undefined");
            return 1;
        }
        printf("%d\n", (int)a % (int)b);
        break;
    default:
        puts("Invalid operator");
        return 1;
    }
    return 0;
}
