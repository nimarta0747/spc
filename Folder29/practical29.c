#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary[3];
};

int main(void) {
    struct Employee employees[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter employee ID and name: ");
        scanf("%d %19s", &employees[i].id, employees[i].name);

        for (j = 0; j < 3; j++) {
            printf("Enter salary %d: ", j + 1);
            scanf("%f", &employees[i].salary[j]);
        }
    }

    printf("\nEmployee details:\n");
    for (i = 0; i < 5; i++) {
        printf("%d %s Latest salary: %.2f\n",
               employees[i].id,
               employees[i].name,
               employees[i].salary[2]);
    }

    return 0;
}
