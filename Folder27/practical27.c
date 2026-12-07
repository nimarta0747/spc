#include <stdio.h>

struct Distance {
    int feet, inches;
};

int main(void) {
    struct Distance a = {5, 8};
    struct Distance b = {3, 9};
    struct Distance sum;

    int total = a.feet * 12 + a.inches + b.feet * 12 + b.inches;
    sum.feet = total / 12;
    sum.inches = total % 12;

    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);
    return 0;
}
