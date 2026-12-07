#include <stdio.h>

int main(void) {
    int n = 4827, t = n, count = 0, reverse = 0;

    do {
        count++;
        reverse = reverse * 10 + t % 10;
        t /= 10;
    } while (t > 0);

    printf("Number: %d\nDigits: %d\nReverse: %d\n", n, count, reverse);
    return 0;
}
