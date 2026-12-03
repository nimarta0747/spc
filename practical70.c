#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int i,j;
    if(1<=n<=5){
        for(i=1;i<=n;i++){
            for(j=1;j<=2*(i-1)+1;j=j+2){
                printf("%d",j);
            }
            printf("\n");
        }
    }
    else{
        printf("wrong input");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

