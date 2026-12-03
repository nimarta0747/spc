 #include <stdio.h>
int main()
{
int r1,c1,r2,c2,sum=0;
    scanf("%d %d",&r1,&c1);
    int a[r1][c1];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    scanf("%d %d",&r2,&c2);
    int b[r2][c2],c[r1][c2];
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    if(c1!=r2){
        printf("Multiplication not possible");
        return 0;
    }
    else{
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            sum=0;
       for(int k=0;k<c1;k++){
           sum+=a[i][k]*b[k][j];
           c[i][j]=sum;
       }     
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            printf("%d",c[i][j]);
            if(j<c2-1){
                printf(" ");
            }
        }
        printf("\n");
    }
    }
    return 0;}
