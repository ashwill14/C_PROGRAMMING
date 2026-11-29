
#include <stdio.h>

#define PIN 1234
#define MAX_TRIES 3
#define HISTORY 5

int balance = 10000;
int transactions[HISTORY];
int count = 0;

// Store the last 5 transactions
void record(int amount)
{
    int i;

    if (count == HISTORY)
    {
        for (i = 0; i < HISTORY - 1; i++)
            transactions[i] = transactions[i + 1];

        count--;
    }

    transactions[count] = amount;
    count++;
}

// Check ATM PIN
int login()
{
    int pin, tries;

    for (tries = 1; tries <= MAX_TRIES; tries++)
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (pin == PIN)
            return 1;

        printf("Wrong PIN. Tries left: %d\n", MAX_TRIES - tries);
    }

    printf("Card blocked.\n");
    return 0;
}

// Deposit money
void deposit()
{
    int amount;

    printf("Enter amount: ");
    scanf("%d", &amount);

    if (amount <= 0)
    {
        printf("Invalid amount.\n");
        return;
    }

    balance += amount;
    record(amount);

    printf("Amount deposited: Rs. %d\n", amount);
}

// Withdraw money
void withdraw()
{
    int amount;

    printf("Enter amount: ");
    scanf("%d", &amount);

    if (amount <= 0 || amount % 100 != 0)
    {
        printf("Enter a valid amount (multiple of 100).\n");
        return;
    }

    if (amount > balance)
    {
        printf("Insufficient balance.\n");
        return;
    }

    balance -= amount;
    record(-amount);

    printf("Please collect Rs. %d\n", amount);
}

// Display transaction history
void statement()
{
    int i;

    printf("\nTransaction History:\n");

    for (i = 0; i < count; i++)
    {
        if (transactions[i] > 0)
            printf("Deposit: Rs. %d\n", transactions[i]);
        else
            printf("Withdraw: Rs. %d\n", -transactions[i]);
    }

    printf("Current Balance: Rs. %d\n", balance);
}

int main()
{
    int choice;

    if (!login())
        return 0;

    do
    {
        printf("\n--- ATM MENU ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Mini Statement\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Balance: Rs. %d\n", balance);
            break;

        case 2:
            deposit();
            break;

        case 3:
            withdraw();
            break;

        case 4:
            statement();
            break;

        case 5:
            printf("Thank you for using ATM.\n");
            break;

        default:
            printf("Invalid choice.\n");
        }

    } while (choice != 5);

    return 0;
}
