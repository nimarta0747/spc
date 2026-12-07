#include <stdio.h>

typedef struct {
    double real, imag;
} Complex;

int main(void) {
    Complex a = {3, 4}, b = {2, -1};
    Complex sum = {a.real + b.real, a.imag + b.imag};

    printf("Sum = %.1f %+.1fi\n", sum.real, sum.imag);
    return 0;
}
