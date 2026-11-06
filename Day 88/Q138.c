/* Q138: Print all enum names and integer values using a loop. */
#include <stdio.h>
enum Level { LOW = 1, MEDIUM, HIGH };
int main(void) {
    const char *names[] = {"LOW", "MEDIUM", "HIGH"};
    enum Level values[] = {LOW, MEDIUM, HIGH};
    for (int i = 0; i < 3; i++)
        printf("%s = %d\n", names[i], values[i]);
    return 0;
}
