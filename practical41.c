#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int count=0;
    for(int i=1;i<=n;i++){
        int presses=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                presses++;
            }
        }
        if(presses%2!=0){
            if(count>0){
                printf(" ");
            }
            printf("%d",i);
            count++;
        }
    }
    printf("\n%d\n",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}


