#include <stdio.h>
#include <string.h>
typedef struct Marks
{
    long acc_number;
    char name[100];
    long balance;
} student;

student s[20];

void read()
{

    for (int i = 0; i < 2; i++)
    {
        printf("Enter account number : ");
        scanf("%lu", &s[i].acc_number);
        printf("Enter name : ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter balance : ");
        scanf("%lu", &s[i].balance);
    }
}
int main()
{
    read();
    printf("\n 1: Print the Details of customer \n 2 : Withdraw money .  \n 3 : Deposit Money .\n4 : Search Customer\n Enter your choice : ");
    int choice;
    scanf("%d", &choice);

    switch (choice)
    {
    case 3:
        printf("Enter account Number : ");
        long number;
        scanf("%lu", &number);
        for (int i = 0; i < 2; i++)
        {
            if (s[i].acc_number == number)
            {
                printf("Enter amount to deposit : ");
                int amount;
                scanf("%d", &amount);

                s[i].balance += amount;
                printf("your amount has been successfully deposited.");
                break;
            }
        }

        break;

    case 2:
        for (int i = 0; i < 2; i++)
        {
            printf("Enter account Number : ");
            long number;
            scanf("%lu", &number);
            if (s[i].acc_number == number)
            {
                printf("Enter amount to withdraw the money : ");
                int amount;
                scanf("%d", &amount);
                if (s[i].balance >= amount)
                {
                    s[i].balance -= amount;
                    printf("%lu amount has been deposited from you account.\n Available balnce is %lu",amount,s[i].balance);
                }
                else
                {
                    printf("Sorry ! you dont have enough balance .\n");
                }
                break;
            }
            break;

        case 1:
            for (int i = 0; i < 2; i++)
            {

                printf("Account Number : %lu \n name : %s   \n Balance = %lu\n", s[i].acc_number, s[i].name, s[i].balance);
            }
            break;

        case 4:
            printf("Enter name of the customer : ");
            char name[100];
            scanf(" %[^\n]", name);
            for (int i = 0; i < 2; i++)
            {
                if (strcmp(s[i].name, name) == 0)
                    printf("Yeah! Bank customer .");
                else
                    printf("Not a bank customer .");
            }
            break;

        default:
            printf("Invalid input ! ");
        }
        return 0;
    }
}
