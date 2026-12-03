#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    int i,j;
    int a[n][n];
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int sum1=0,sum2=0;
 for(i=0;i<n;i++){
     for(j=0;j<n;j++){
         if(i==j){
             sum1+=a[i][j];
         }
         if((i+j)==n-1){
             sum2+=a[i][j];
         }
     }
 }
    printf("%d\n%d",sum1,sum2);
    return 0;
}


