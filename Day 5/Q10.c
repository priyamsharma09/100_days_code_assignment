/* Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format. */
#include <stdio.h>
int main(void) {
    long long total;
    if (scanf("%lld", &total) != 1 || total < 0)
        return 1;
    printf("%02lld:%02lld:%02lld\n", total / 3600, (total % 3600) / 60, total % 60);
    return 0;
}
