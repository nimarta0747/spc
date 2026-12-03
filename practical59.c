#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d",&N);
    int marks[N];
    for(int i=0;i<N;i++){
        scanf("%d",&marks[i]);
    }
    int n=1;
    int passed=0,failed=0;
    for(int i=0;i<N;i++){
       if(marks[i]>=40){
           printf("Student %d: PASS\n",n);
           passed++;
       }
        else{
            printf("Student %d: FAIL\n",n);
            failed++;
        }
        n++;
    }
    printf("Passed = %d\n",passed);
    printf("Failed = %d\n",failed);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}















