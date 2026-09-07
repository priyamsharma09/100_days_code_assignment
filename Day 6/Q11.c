/* Q11: Write a program to input an integer and check whether it is even or odd using if-else. */
#include <stdio.h>
int main(void) {
    int number;
    if (scanf("%d", &number) != 1)
        return 1;
    puts(number % 2 == 0 ? "Even" : "Odd");
    return 0;
}
