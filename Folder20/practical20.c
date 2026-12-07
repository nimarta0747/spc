#include <stdio.h>

long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void) {
    int x = 4, y = 9;

    printf("5! = %lld\n", factorial(5));
    printf("17 prime? %s\n", isPrime(17) ? "Yes" : "No");
    swap(&x, &y);
    printf("Swapped: x=%d y=%d\n", x, y);
    return 0;
}
