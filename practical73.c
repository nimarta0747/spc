#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
     if(i%2==0){
         for(j=1;j<=i;j++){
         printf("%c",'A'+j-1);
         }
     } 
     else{
            for(j=1;j<=i;j++){
                printf("%d",j);
            }
        }
         printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

