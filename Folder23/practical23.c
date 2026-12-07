#include <stdio.h>

int main(void) {
    int a[] = {4, 2, 7, 2, 4, 9, 2};
    int n = 7;

    puts("Duplicate values:");
    for (int i = 0; i < n; i++) {
        int seen = 0, earlier = 0;

        for (int j = 0; j < i; j++)
            if (a[j] == a[i]) earlier = 1;

        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) seen = 1;

        if (seen && !earlier)
            printf("%d ", a[i]);
    }
    puts("");
    return 0;
}
