#include<stdio.h>
void main(){
    int N,balance=0,water=10,juice=8,sandwich=5;
    int command_code;
    scanf("%d\n",&N);
    for(int i=1;i<=N;i++){
        
        scanf("%d",&command_code);
        switch (command_code)
        {
            case 1:
            {
            int amount;
            scanf("%d",&amount);
            if(amount==10||amount==20||amount==50||amount==100||amount==200){
balance+=amount;
printf("MONEY ADDED\n");
            }
            else{
                printf("INVALID AMOUNT");
            }
            break;
        }
        case 4:
        {
            if(balance>0){
                printf("REFUND %d\n",balance);
                balance=0;
            }
            else{
                printf("NO BALANCE\n");
            }
        }
        case 5:
        {
    printf("BALANCE %d\n",balance);
    printf("STOCK %d %d %d\n",water,juice,sandwich);
    break;
        }
    default:
    {
    printf("INVALID COMMAND");
    break;
    }
}

}
}