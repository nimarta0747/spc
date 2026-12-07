#include <stdio.h>
#include <math.h>

int main(void) {
    double u = 2, a = 3, t = 4, b = 9, c = 2, p = 5;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + b + 9 * c;
    double H = sqrt(b) + 2 * p;

    printf("V=%.2f\nS=%.2f\nT=%.2f\nH=%.2f\n", V, S, T, H);
    return 0;
}
