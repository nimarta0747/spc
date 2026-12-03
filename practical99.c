#include<stdio.h>
void main(){
    int m1,m2,m3,m4,m5,total;
    float average,percentage;
    scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    total=m1+m2+m3+m4+m5;
    average=total/5;
    percentage=(total*100)/500;
    printf("Total Marks:%d\n",total);
    printf("Percentage:%.2f\n",percentage);
    printf("Average Marks:%.2f\n",average);
    ((m1>=40)&&(m2>=40)&&(m3>=40)&&(m4>=40)&&(m5>=40))?
    printf("Result:Pass"):printf("Result:Fail");
}