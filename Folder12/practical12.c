#include <stdio.h>

int main(void) {
    int n = 153, temp = n, digits = 0, sum = 0;

    for (int x = n; x > 0; x /= 10)
        digits++;

    temp = n;
    while (temp > 0) {
        int d = temp % 10, p = 1;
        for (int i = 0; i < digits; i++)
            p *= d;
        sum += p;
        temp /= 10;
    }

    printf("%d is %sArmstrong number\n", n,
           sum == n ? "an " : "not an ");
    return 0;
}
