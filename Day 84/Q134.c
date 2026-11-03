/* Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly. */
#include <stdio.h>
enum Status { SUCCESS, FAILURE, TIMEOUT };
int main(void) {
    int value;
    if (scanf("%d", &value) != 1)
        return 1;
    switch ((enum Status)value) {
    case SUCCESS:
        puts("Operation succeeded");
        break;
    case FAILURE:
        puts("Operation failed");
        break;
    case TIMEOUT:
        puts("Operation timed out");
        break;
    default:
        puts("Unknown status");
        return 1;
    }
    return 0;
}
