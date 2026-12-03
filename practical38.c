#include <stdio.h>
int main()
{
int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<c;i++){
        for(j=0;j<r;j++){
            if(i==j){
                printf("%d",a[i][j]);
                if(j<r-1){
                    printf(" ");
                }
            }
            else{
                printf("%d",a[j][i]);
                if(j<r-1){
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}

