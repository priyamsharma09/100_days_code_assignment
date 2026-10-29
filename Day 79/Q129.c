/* Q129: Read integers from numbers.txt, compute their sum and average, and print both. */
#include <stdio.h>
int main(void) {
    FILE *file = fopen("numbers.txt", "r");
    int value;
    long long sum = 0;
    long count = 0;
    if (!file) {
        perror("numbers.txt");
        return 1;
    }
    while (fscanf(file, "%d", &value) == 1) {
        sum += value;
        count++;
    }
    if (ferror(file)) {
        perror("numbers.txt");
        fclose(file);
        return 1;
    }
    if (count == 0) {
        puts("numbers.txt contains no integers.");
        fclose(file);
        return 1;
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    fclose(file);
    return 0;
}
