#include <stdio.h>

int main(void) {
    int n = 10, i = 1, sum = 0;

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
