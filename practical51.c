#include <stdio.h>
/* Include other headers as needed */
int main()
{
long long n;
    scanf("%lld",&n);
    long long sum;
    int rem,round;
    long long t=n;
    do{
        sum=0;
            while(t>0){
        rem=t%10;
        t=t/10;
        sum=sum+rem;
    }
        t=sum;
        round++;
    }
    while(t>9);
    printf("Digital Root = %d\n",sum);
    printf("Rounds = %d",round);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
