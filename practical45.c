#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int b[n];
    int j=0;
    for(int i=n-1;i>=0;i--){
        b[j]=a[i];
        j++;
    }
    for(int j=0;j<n;j++){
        printf("%d",b[j]);
        if(j<n-1){
            printf(" ");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}



