
#include <stdio.h>
int main()
{
int r,c;
    scanf("%d %d",&r,&c);
    int i,j;
    int a[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int sum;
    for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++){
            sum=sum+a[i][j];
        }
        printf("Row %d: %d\n",i+1,sum);
    }
    return 0;
}

