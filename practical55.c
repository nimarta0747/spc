#include <stdio.h>
/* Include other headers as needed */
int main()
{
int N;
    long odd=0,even=0;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        if(i%2==0){
            even+=i;
        }
        else{
            odd+=i;
        }
    }
    printf("Even Sum = %ld\n",even);
    printf("Odd Sum = %ld",odd);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

