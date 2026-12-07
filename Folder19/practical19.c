#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main(void) {
    int low = 10, high = 30;
    printf("Primes between %d and %d: ", low, high);

    for (int n = low; n <= high; n++)
        if (isPrime(n))
            printf("%d ", n);

    puts("");
    return 0;
}
