#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int pin,count=0;
    do{
        scanf("%d",&pin);
        count++;
    }
    while(count<3&&pin!=n);
    if(pin==n){
        printf("Access Granted in %d attempt(s)",count);
    }
    else{
        printf("Card Blocked");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}




