#include <stdio.h>

int main() 
{
    int choice;
    double balance = 10000.0, amount, bonus;

    do 
    {
    printf("1. Deposit Money\n");
    printf("2. Withdraw Money\n");
    printf("3. Check Balance\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) 
    {
    printf("Enter amount to deposit: ");
    scanf("%lf", &amount);

    if (amount > 0) 
    {
    if (amount > 25000) 
    {
    bonus = amount * 0.01;
    balance += amount + bonus;
    printf("Bonus of ₹%.0lf added!\n", bonus);
    } 
    else 
    {
    balance += amount;
    }
    balance -= 5;
    printf("Service Charge ₹5 applied.\n");
    printf("Updated Balance: ₹%.2lf\n", balance);
    } 
    else 
    {
    printf("Invalid deposit amount.\n");
    }
    }

    else if (choice == 2) 
    {
    printf("Enter amount to withdraw: ");
    scanf("%lf", &amount);

    if (amount > 0 && amount <= balance) 
    {
    balance -= amount;
    balance -= 5; 
    printf("Service Charge ₹5 applied.\n");
    printf("Updated Balance: ₹%.2lf\n", balance);
    } 
    else if (amount > balance) 
    {
    printf("Insufficient balance.\n");
    } 
    else 
    {
    printf("Invalid withdrawal amount.\n");
    }
    }

    else if (choice == 3) 
    {
    printf("Current Balance: ₹%.2lf\n", balance);
    }

    else if (choice == 4) 
    {
    printf("Thank you for banking with us!\n");
    }

    else 
    {
    printf("Invalid choice!\n");
    }

    } 
    while (choice != 4);

    return 0;
}