#include<stdio.h>
#include<stdbool.h>


int accountNumber = 4444;
int pinNumber = 1234;
float balance = 40000;

void withdraw() {
    float withdrawAmount;
    printf("How much would you like to withdraw?\n");
    scanf("%f", &withdrawAmount);

    if(withdrawAmount <= 0) {
       printf("Invalid Amount\n");
    } else if(withdrawAmount > balance) {
         printf("Insufficient funds.\n");
    } else {
        balance -= withdrawAmount;
        printf("Successfully withdrew %.2f.\nCurrent Balance is %.2f\n", withdrawAmount, balance);
    }
}

void deposit() {
    float depositAmount;
    printf("How much would you like to deposit?\n");
    scanf("%f", &depositAmount);

    if(depositAmount <= 0) {
        printf("Invalid Amount\n");
    } else {
        balance += depositAmount;
        printf("Successfully deposited %.2f.\nCurrent Balance is %.2f\n", depositAmount, balance);
    }
}

void checkBalance() {
    printf("Your current balance is %.2f\n", balance);
}

int main() {
    bool isAccountCorrect = false, isPinCorrect = false;

    int enteredAccountNumber, enteredPin;

    printf("Type in your account number: ");
    scanf("%d", &enteredAccountNumber);

    if(enteredAccountNumber == accountNumber) {
        printf("Type in your pin: ");
        scanf("%d", &enteredPin);

        if(enteredPin == pinNumber) {

            while(true) {

                int selectedAction;

                printf("\n\n/====ATM MENU====/\n");
                printf("1. Check Balance\n");
                printf("2. Withdraw\n");
                printf("3. Deposit\n");
                printf("4. Exit\n");

                scanf("%d", &selectedAction);

                switch (selectedAction)
                {
                case 1:
                    checkBalance();
                    continue;
                case 2:
                    withdraw();
                    continue;
                case 3:
                    deposit();
                    continue;
                case 4:
                    printf("Thank you! Hoping to see you again soon.\n");
                    break;
                default:
                    printf("Invalid Action Selected. Kicking you out...\n");
                    break;
                }

                if(selectedAction == 4) {
                    break;
                }
                
            }

        } else {
            printf("Invalid Pin Number");
        }
    } else {
        printf("Invalid Account Number.");
    }

    return 0;
}