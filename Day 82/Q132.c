/* Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go for its
 * value. */
#include <stdio.h>
enum TrafficLight { RED, YELLOW, GREEN };
int main(void) {
    int value;
    if (scanf("%d", &value) != 1)
        return 1;
    switch ((enum TrafficLight)value) {
    case RED:
        puts("Stop");
        break;
    case YELLOW:
        puts("Wait");
        break;
    case GREEN:
        puts("Go");
        break;
    default:
        puts("Invalid traffic light");
        return 1;
    }
    return 0;
}
