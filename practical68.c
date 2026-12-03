#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int i,j;
    if(1<=n<=26){
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
           printf("%c",'A'+j-1);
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
