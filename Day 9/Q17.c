/* Q17: Write a program to find the roots of a quadratic equation and categorize them. */
#include <stdio.h>
#include <math.h>
int main(void) {
    double a, b, c, d;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || a == 0)
        return 1;
    d = b * b - 4 * a * c;
    if (d > 0)
        printf("Two distinct real roots: %.2f and %.2f\n", (-b + sqrt(d)) / (2 * a),
               (-b - sqrt(d)) / (2 * a));
    else if (d == 0)
        printf("One repeated real root: %.2f\n", -b / (2 * a));
    else
        printf("Two complex roots: %.2f + %.2fi and %.2f - %.2fi\n", -b / (2 * a),
               sqrt(-d) / (2 * fabs(a)), -b / (2 * a), sqrt(-d) / (2 * fabs(a)));
    return 0;
}
