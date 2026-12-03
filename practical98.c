#include <stdio.h>
void main(){

float m1,m2,m3,m4,m5,sum;
float average;
printf("\nEnter the marks in mathematics:");
scanf("%f",&m1);
printf("\nEnter the marks in physics:");
scanf("%f",&m2);
printf("\nEnter the marks in english:");
scanf("%f",&m3);
printf("\nEnter the marks in chemistry:");
scanf("%f",&m4);
printf("\nEnter the marks in biology:");
scanf("%f",&m5);
sum=m1+m2+m3+m4+m5;
average=sum/5;
printf("The average is %f",average);
}