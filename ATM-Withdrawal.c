#include <stdio.h>
int main()
{
    int Pin, balance, amount;
    printf("Enter pin: ");
    scanf("%d",&Pin);
    printf("Enter Balance : ");
    scanf("%d",&balance);
    printf("Enter amount: ");
    scanf("%d",&amount);

    if (Pin != 1234)
    {
        printf("Invalid PIN");
    }
    else if (amount % 500 != 0)
    {
        printf("Invalid Amount");
    }
    else if (amount > 20000)
    {
        printf("daily Limit Exceeds");
    }
    else if (amount > balance)
    {
        printf("Insufficent Balance");
    }
    else
    {
        printf("Withdrawal Sucessfull");
    }
    return 0;
}