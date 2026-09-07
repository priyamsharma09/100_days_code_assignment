/* Q18: Write a program that accepts a percentage (0-100) and assigns a grade: 90-100 A, 80-89 B,
 * 70-79 C, 60-69 D, below 60 F. */
#include <stdio.h>
int main(void) {
    double p;
    if (scanf("%lf", &p) != 1 || p < 0 || p > 100)
        return 1;
    puts(p >= 90   ? "Grade A"
         : p >= 80 ? "Grade B"
         : p >= 70 ? "Grade C"
         : p >= 60 ? "Grade D"
                   : "Grade F");
    return 0;
}
