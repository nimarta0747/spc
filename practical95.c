#include<stdio.h>
 void main(){
    int percentage,income,attendance,scholarship;
    scanf("%d %d %d",&percentage,&income,&attendance);
    float tution_fee=120000,amount,remaining;
    (percentage>=85&&income<=300000&&attendance>=75)?
    scholarship=50:
    (scholarship= (percentage>=75&&income<=500000&&attendance>=75)?
    25:0);
    amount=(tution_fee*scholarship)/100;
    remaining=tution_fee-amount;
    printf("Scholarship Percentage:%d%\n",scholarship);
    printf("Tution Fee:%.2f\n",tution_fee);
    printf("Scholarship Amount:%.2f\n",amount);
    printf("Remaining Tution Fee:%.2f\n",remaining);
 }