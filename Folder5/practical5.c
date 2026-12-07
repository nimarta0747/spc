#include <stdio.h>

int main(void) {
    const int YEAR = 2026;
    int count = 12;
    float price = 19.5f;
    char grade = 'A';

    printf("Year=%d Count=%d Price=%.1f Grade=%c\n",
           YEAR, count, price, grade);
    return 0;
}
