#include <stdio.h>

struct BankAccount 
{
    int accountNumber;
    float balance;
};

void showBalance(struct BankAccount acc) 
{
    printf("\nCurrent Balance: $%.2f\n", acc.balance);
}

int main() 
{
    struct BankAccount myAcc = {101, 500.00}; // Initialized with $500
    int choice;
    float amount;

    printf("--- Welcome to SimpleBank ---\n");

    while (1) {
        printf("\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                showBalance(myAcc);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                myAcc.balance += amount;
                printf("Deposited successfully.");
                showBalance(myAcc);
                break;
            case 3:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);
                if (amount > myAcc.balance) 
                {
                    printf("Error: Insufficient funds!\n");
                } 
                else 
                {
                    myAcc.balance -= amount;
                    printf("Withdrawal successful.");
                }
                showBalance(myAcc);
                break;
            case 4:
                printf("Thank you for using SimpleBank!\n");
                showBalance(myAcc);
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
                showBalance(myAcc);
        }
    }
    return 0;
}