#include <stdio.h>
/* Include other headers as needed */
int main()
{
/* Include other headers as needed */
int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<=i){
               if(j>1){
                   printf(" ");
               }
            printf("%d",j);
        }
            else{
                printf("");
            }
    }
        printf("\n");
    }
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    printf("Total = %d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}




