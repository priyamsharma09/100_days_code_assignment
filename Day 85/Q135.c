/* Q135: Assign explicit enum values starting from 10 and print them. */
#include <stdio.h>
enum Code { CODE_A = 10, CODE_B = 11, CODE_C = 12 };
int main(void) {
    printf("%d %d %d\n", CODE_A, CODE_B, CODE_C);
    return 0;
}
