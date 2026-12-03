#include <stdio.h>
/* Include other headers as needed */
int main()
{
int solved,time,penalities;
    scanf("%d%d%d",&solved,&time,&penalities);
    if(solved==5){
        if((time<=90)&&(penalities==0)){
            printf("Direct finalist");
        }
        else{
            printf("Qualified");
        }
    }
    else if(solved==4){
        if((time<=120)&&(penalities<=2)){
            printf("Qualified");
        }
        else{
            printf("Waitlisted");
        }
    }
    else if(solved==3){
        if(penalities==0){
            printf("Waitlisted");
        }
        else{
            printf("Not qualified");
        }
    }
    else{
        printf("Not qualified");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}








