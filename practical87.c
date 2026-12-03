#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if(c>='A'&&c<='Z'){
        printf("UPPER");
    }
    else{
        printf("lower");
    }
    return 0;
}

