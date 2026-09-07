/* Q2: Write a program to input two numbers and display their sum, difference, product, and
 * quotient. Division by zero should be handled carefully. */
#include <stdio.h>
int main(void) {
    double first, second;
    if (scanf("%lf %lf", &first, &second) != 2)
        return 1;
    printf("Sum = %.2f\nDifference = %.2f\nProduct = %.2f\n", first + second, first - second,
           first * second);
    if (second == 0.0)
        puts("Quotient is undefined (division by zero).");
    else
        printf("Quotient = %.2f\n", first / second);
    return 0;
}
