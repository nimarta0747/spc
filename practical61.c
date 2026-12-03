#include <stdio.h>
/* Include other headers as needed */
int main()
{
int number;
    scanf("%d",&number);
    int marks[number];
    for(int i=0;i<number;i++){
        scanf("%d",&marks[i]);
    }
    int count=0;
    for(int i=0;i<number;i++){
        if(marks[i]>=90){
            printf("%d -> A+\n",marks[i]);
            count++;
        }
        else if(marks[i]>=80){
            printf("%d -> A\n",marks[i]);
        }
        else if(marks[i]>=70){
            printf("%d -> B\n",marks[i]);
        }
        else if(marks[i]>=60){
            printf("%d -> C\n",marks[i]);
        }
        else if(marks[i]>=40){
            printf("%d -> D\n",marks[i]);
        }
        else {
            printf("%d -> F\n",marks[i]);
        }
    }
    printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}



