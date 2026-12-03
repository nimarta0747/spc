#include<stdio.h>
int main()
{
    int account_balance,withdrawal_amount,pin_valid_flag;
    printf("Enter the account balance: ");
    scanf("%d",&account_balance);
    printf("Enter the withdrawal amount: ");
    scanf("%d",&withdrawal_amount);
    printf("Enter the PIN: ");
    scanf("%d",&pin_valid_flag);
    while((account_balance<0) || (withdrawal_amount<0) || (pin_valid_flag!=1 && pin_valid_flag!=0)){
        printf("Invalid input. Please enter a valid account balance: ");
        scanf("%d",&account_balance);
        printf("Invalid input. Please enter a valid withdrawal amount: ");
        scanf("%d",&withdrawal_amount);
        printf("Invalid input. Please enter 1 for valid PIN or 0 for invalid PIN: ");
        scanf("%d",&pin_valid_flag);
    }
    if((account_balance>=withdrawal_amount) && (pin_valid_flag==1))
    {
        printf("The withdrawal is successful and the reamaining balance is: %d",account_balance-withdrawal_amount);
    }
    else{
        printf("insufficient balance or invalid PIN. The withdrawal is unsuccessful.");
    }
}