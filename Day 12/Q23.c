/* Q23: Write a program to calculate library fine: first 5 late days ₹2/day, next 5 ₹4/day, next 20
 * ₹6/day; more than 30 days cancels membership. */
#include <stdio.h>
int main(void) {
    int d, f;
    if (scanf("%d", &d) != 1 || d < 0)
        return 1;
    if (d > 30)
        puts("Membership Cancelled");
    else {
        f = (d < 5 ? d : 5) * 2;
        if (d > 5)
            f += (d - 5 < 5 ? d - 5 : 5) * 4;
        if (d > 10)
            f += (d - 10) * 6;
        printf("Fine = %d\n", f);
    }
    return 0;
}
