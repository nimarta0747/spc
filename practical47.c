#include <stdio.h>
/* Include other headers as needed */
int main()
{
int N;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++){
        scanf("%d ",&A[i]);
    }
    int sum=0;
    float avg;
    for(int i=0;i<N;i++){
        sum=sum+A[i];
        avg=sum*1.0/N;
    }
    printf("%d\n",sum);
    printf("%.2f",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
