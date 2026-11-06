/* Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display a message based on the role.
 */
#include <stdio.h>
enum Role { ADMIN, USER, GUEST };
int main(void) {
    int value;
    if (scanf("%d", &value) != 1)
        return 1;
    switch ((enum Role)value) {
    case ADMIN:
        puts("Administrator access");
        break;
    case USER:
        puts("Standard user access");
        break;
    case GUEST:
        puts("Guest access");
        break;
    default:
        puts("Invalid role");
        return 1;
    }
    return 0;
}
