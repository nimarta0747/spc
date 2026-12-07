#include <stdio.h>

int main(void) {
    int rows = 5;

    puts("Pattern A:");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        puts("");
    }

    puts("Pattern B:");
    for (int i = 1; i <= rows; i++) {
        for (int s = 0; s < rows - i; s++)
            printf(" ");
        for (int j = 0; j < 2 * i - 1; j++)
            printf("*");
        puts("");
    }
    return 0;
}
