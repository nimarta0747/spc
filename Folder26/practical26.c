#include <stdio.h>

struct Student {
    char name[30];
    int roll;
    float marks;
};

int main(void) {
    struct Student s[] = {
        {"Asha", 1, 88.5f},
        {"Ravi", 2, 91.0f}
    };

    for (int i = 0; i < 2; i++)
        printf("Roll %d: %-8s Marks %.1f\n",
               s[i].roll, s[i].name, s[i].marks);

    return 0;
}
