/* Q139: Show that enums store integers by printing assigned values. */
#include <stdio.h>
enum Example { FIRST = 5, SECOND = 20, THIRD = 50 };
int main(void) {
    printf("FIRST = %d\nSECOND = %d\nTHIRD = %d\n", FIRST, SECOND, THIRD);
    return 0;
}
