#include <stdio.h>
#include <string.h>

int main(void) {
    char a[40] = "Hello", b[20] = " C";
    char copy[40];

    strcpy(copy, a);
    strcat(a, b);

    printf("Length=%zu\nJoined=%s\n", strlen(a), a);
    printf("Compare(copy,Hello)=%d\n", strcmp(copy, "Hello"));

    printf("Reverse of copy: ");
    for (int i = (int)strlen(copy) - 1; i >= 0; i--)
        putchar(copy[i]);
    puts("");

    return 0;
}
