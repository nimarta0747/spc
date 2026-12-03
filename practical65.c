#include <stdio.h>
/* Include other headers as needed */
int main()
{
int units;
    scanf("%d",&units);
    int charge;
    if(units<=100){
        charge=units*5;
    }
    else if(units<=200){
        charge=(100*5)+((units-100)*7);
    }
    else if(units<=300){
        charge=(100*5)+(100*7)+((units-200)*10);
    }
    else{
        charge=(100*5)+(100*7)+(100*10)+((units-300)*12);
    }
    int bill;
    bill=charge+50;
    printf("Energy Charge = Rs %d\n",charge);
    printf("Total Bill = Rs %d",bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}








