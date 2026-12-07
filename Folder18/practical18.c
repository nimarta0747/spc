#include <stdio.h>

int main(void) {
    int a = 0, b = 1;
    printf("First 10 Fibonacci: ");

    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        int t = a + b;
        a = b;
        b = t;
    }

    int n = 10, sum = 0;
    for (int i = 1; i <= n; i++)
        if (i % 2 == 0)
            sum += i;

    printf("\nEven sum to %d = %d\n", n, sum);

    for (int i = 1; i <= 5; i++) {
        if (i == 2) continue;
        if (i == 5) break;
        printf("%d ", i);
    }
    puts("\nLoop jumps demonstrated");
    return 0;
}
