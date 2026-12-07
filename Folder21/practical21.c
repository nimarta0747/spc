#include <stdio.h>

int shared = 7;

void show(void) {
    static int calls = 0;
    auto int local = 2;
    register int fast = 3;

    calls++;
    printf("call=%d auto=%d register=%d extern=%d\n",
           calls, local, fast, shared);
}

int main(void) {
    show();
    show();
    return 0;
}
