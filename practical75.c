#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,first,second,third,fourth,reverse=0;
    scanf("%d",&n);
    if(1000<=n<=9999)
    {
        fourth=n%10;
    third=(n/10)%10;
    second=(n/100)%10;
    first=(n/1000)%10;
    }
    reverse=fourth*1000+third*100+second*10+first;
   printf("%d",reverse); /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

