// C Program input from user 3 digit number
// sum of all digits, prod all digits, reverse the number and difference original and reversed number
//123
//sum= first+second+third, prod= first_d*second_d*third_digit
//first= n/100,//1
//second= (n/10)%10,
//third=n%10; //3
#include <stdio.h>
void main(){
    int num;
    printf("Enter the num");
    scanf("%d",&num);

    int first=num/100;
    int second=(num/10)%10;
    int third=num%10;
    
    int sum=first+second+third;
    int product=first*second*third;
    int reverse=third*100+second*10+first*1;
    int difference=num-reverse;
    
    printf("\nThe sum of the digits of the number is %d",sum);
    printf("\nThe product of the digits of the number is %d",product);
    printf("\nThe reverse of the number is %d",reverse);
    printf("\nThe difference of the original and reverse number is %d",difference);


}