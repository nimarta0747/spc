#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int i=1,j,sum,count=0;
    while(i<n){
        sum=0;
        j=i;
        while(sum<n){
            sum=sum+j;
            if(sum==n&&j>i){
                int k=i;
                while(k<=j){
                    printf("%d",k);
                    if(k<j)
                        printf(" ");
                        k++;
                }
                    printf("\n");
                    count++;
                }
                j++;
            }
            i++;
        }
        if(count==0)
            printf("0");
        else
            printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}





