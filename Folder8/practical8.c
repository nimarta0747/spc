#include <stdio.h>

int main(void) {
    int a = 12, b = 27, c = 19;
    int max = (a > b ? a : b) > c ? (a > b ? a : b) : c;
    float value = 7.8f;
    char letter = (char)('A' + 2);

    printf("Maximum = %d\n", max);
    printf("Float as int = %d, character = %c\n", (int)value, letter);
    return 0;
}
