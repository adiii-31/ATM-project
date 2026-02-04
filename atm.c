#include <stdio.h>

int main()
{
    int pin = 1234, enteredPin;
    int choice;
    float balance = 10000;   
    float amount;
    int newPin;

    printf("===== Welcome to ATM =====\n");

    
    printf("Enter Your PIN: ");
    scanf("%d", &enteredPin);

    if(enteredPin != pin)
    {
        printf("Wrong PIN! Access Denied.\n");
        return 0;
    }

    do
    {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Reset PIN\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Your Current Balance: %.2f\n", balance);
                break;

            case 2:
                printf("Enter Amount to Deposit: ");
                scanf("%f", &amount);

                if(amount > 0)
                {
                    balance += amount;
                    printf("Transaction Successful!\n");
                    printf("Updated Balance: %.2f\n", balance);
                }
                else
                {
                    printf("Invalid Amount!\n");
                }
                break;

            case 3:
                printf("Enter Amount to Withdraw: ");
                scanf("%f", &amount);

                if(amount <= balance && amount > 0)
                {
                    balance -= amount;
                    printf("Transaction Successful!\n");
                    printf("Remaining Balance: %.2f\n", balance);
                }
                else
                {
                    printf("Insufficient Balance or Invalid Amount!\n");
                }
                break;

            case 4:
                printf("Enter New PIN: ");
                scanf("%d", &newPin);

                pin = newPin;
                printf("PIN Reset Successful!\n");
                break;

            case 5:
                printf("Thank You for Using ATM!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}
