#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j||i==(n+1)-j){
                printf("*");
                }
            else if((i+j)<(n+1)){
                printf(" ");
            }
            else if(i>j||(i+j)<(n+1)){
                printf(" ");
            }
                     }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

