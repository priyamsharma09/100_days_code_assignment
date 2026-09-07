/* Q24: Write a program to calculate electricity bill: first 100 units at ₹5/unit, next 100 at
 * ₹7/unit, next 100 at ₹10/unit, above at ₹12/unit. */
#include <stdio.h>
int main(void) {
    double u, b;
    if (scanf("%lf", &u) != 1 || u < 0)
        return 1;
    b = (u < 100 ? u : 100) * 5;
    if (u > 100)
        b += (u - 100 < 100 ? u - 100 : 100) * 7;
    if (u > 200)
        b += (u - 200 < 100 ? u - 200 : 100) * 10;
    if (u > 300)
        b += (u - 300) * 12;
    printf("Bill = %.2f\n", b);
    return 0;
}
