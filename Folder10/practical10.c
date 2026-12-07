#include <stdio.h>

int main(void) {
    int marks = 84;
    char grade;

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else grade = 'F';

    printf("Grade: %c\nRemark: ", grade);

    switch (grade) {
        case 'A': puts("Excellent"); break;
        case 'B': puts("Very good"); break;
        case 'C': puts("Good"); break;
        case 'D': puts("Pass"); break;
        default: puts("Needs improvement");
    }
    return 0;
}
