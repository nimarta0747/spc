#include <stdio.h>
int main()
{
float p,r,t;
    scanf("%f %f %f",&p,&r,&t);
    float n=1+(r/100);
    float a=pow(n,t);
    float interest=p*a;
    printf("%.1f",interest);
    return 0;
}
