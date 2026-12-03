#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int count=0,t;
    t=n;
    while(t!=0){
        t=t/10;
        count++;    
    }
    int sum=0;
    t=n;
    while(t!=0)
    {
        int rem=t%10;
        t=t/10;
      sum=sum+pow(rem,count);
    }
    printf("Sum = %d\n",sum);
    if(n==sum){
       printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}














