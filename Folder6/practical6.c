#include <stdio.h>

int main(void) {
    int a = 17, b = 5;
    unsigned int u = 20;
    long int big = 100000L;
    float x = 7.5f;
    char ch = 'C';

    printf("sizes: int=%zu float=%zu char=%zu long=%zu\n",
           sizeof a, sizeof x, sizeof ch, sizeof big);
    printf("sum=%d remainder=%d unsigned=%u long=%ld\n",
           a + b, a % b, u, big);
    return 0;
}
