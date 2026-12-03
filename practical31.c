#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    int t,digit;
    int fact=1,sum=0;
    scanf("%d",&n);
    t=n;
    while(t!=0){
        fact=1;
        digit=t%10;
        for(int i=1;i<=digit;i++){
            fact=fact*i;
        }
        sum=sum+fact;
            t=t/10;
    }
    if(n==sum){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

