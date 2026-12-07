#include <stdio.h>

int main(void) {
    int a = 6, b = 3;

    printf("Arithmetic: %d %d %d %d\n", a + b, a - b, a * b, a / b);
    printf("Relational: %d Logical: %d\n", a > b, (a > b) && (b > 0));

    a += 2;
    printf("Assignment/increment: %d %d\n", a, ++b);
    printf("Bitwise: AND=%d OR=%d XOR=%d\n", 6 & 3, 6 | 3, 6 ^ 3);
    return 0;
}
