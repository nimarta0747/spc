#include <stdio.h>

int main(void) {
    int m[] = {78, 92, 85, 69, 88};
    int n = 5, total = 0, hi = m[0], lo = m[0];

    for (int i = 0; i < n; i++) {
        total += m[i];
        if (m[i] > hi) hi = m[i];
        if (m[i] < lo) lo = m[i];
    }

    printf("Total=%d Average=%.1f Highest=%d Lowest=%d\n",
           total, (double)total / n, hi, lo);

    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    puts("Sum matrix:");

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", a[i][j] + b[i][j]);
        puts("");
    }
    return 0;
}
