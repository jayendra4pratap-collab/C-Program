#include <stdio.h>
#include <stdbool.h>
#include <string.h>
void print(char arr[]);
bool check(char arr[]);
int main()
{  
    printf("\t\t !! Welcome to TIC TAC TOE Game !! ");
    a:
    printf("\nEnter player 1 name : ");
    char name1[100];
    scanf("%s", name1);
    printf("Enter player 2 name : ");
    char name2[100];
    scanf("%s", name2);
    printf("%s (Player 1) , your symbol is 'X' .\n", name1);
    printf("%s (Player 2) , your symbol is 'O' .\n", name2);
    char arr[] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    print(arr);

    int count = 0;
    while (true)
    {
        
        printf("\n%s ,select your choice(index number) : ", name1);
        int index;
        scanf("%d", &index);
        count++;
        arr[index - 1] = 'X';
        print(arr);
        if (check(arr))
        {
            printf("\nHURRAY !! \n%s Wins !!", name1);
            break;
        }
        if (count == 9)
        {
            printf("\nHey ! No One wins");
            printf("\nDo you want to play again -");
            printf("\nEnter 'YES ' to play again and 'NO' to exit : ");
            char str[10];
            scanf("%s", str);
            if (strcmp(str, "Yes") == 0 || strcmp(str, "yes") == 0 || strcmp(str, "YES") == 0)
            {
                goto a;
            }
            else
            {
                printf("Thank you.... Have a nice day!!!");
                break;
            }
        }
        printf("\n%s ,select your choice(index number) : ", name2);
        int index1;
        scanf("%d", &index1);
        count++;
        arr[index1 - 1] = 'O';
        print(arr);
        if (check(arr))
        {
            printf("\nHURRAY !! \n%s Wins !!", name2);
            break;
        }
    }
}

bool check(char arr[])
{
    if (arr[0] == arr[1] && arr[1] == arr[2] || arr[3] == arr[4] && arr[4] == arr[5] || arr[6] == arr[7] && arr[7] == arr[8] ||
        arr[0] == arr[3] && arr[3] == arr[6] || arr[1] == arr[4] && arr[4] == arr[7] || arr[2] == arr[5] && arr[5] == arr[8] ||
        arr[0] == arr[4] && arr[4] == arr[8] || arr[2] == arr[4] && arr[4] == arr[6])
    {
        return true;
    }
    else
    {
        return false;
    }
}

void print(char arr[])
{
    int n = 3;
    int num = 0;
    while (n-- > 0)
    {
        for (int i = 0; i < 22; i++)
        {
            printf("-");
        }
        printf("\n");
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 22; j++)
            {
                if (i == 1 && (j == 3 || j == 10 || j == 17))
                    printf("%c", arr[num++]);
                else if (j == 0 || j == 7 || j == 14||j==21)
                    printf("⎸");
                else
                    printf(" ");
            }
            printf("\n");
        }
    }
    for (int i = 0; i < 22; i++)
    {
        printf("-");
    }
}