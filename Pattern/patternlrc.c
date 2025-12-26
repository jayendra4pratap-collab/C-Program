#include <stdio.h>
int main()
{
    int num;
    printf("Enter size(less than 10) : ");
    scanf("%d", &num);
    int size = num * 2 - 1;
    for (int i = 1; i <= size; i++)
    {
        for (int j = 1; j <= size; j++)
        {
            if (i == 1 || i == size || j == 1 || j == size)
            {
                printf("%d", num);
            }
            else if (i == 2 || i == size - 1 || j == 2 || j == size - 1)
            {

                printf("%d", num - 1);
            }
            else if (i == 3 || i == size - 2 || j == 3 || j == size - 2)
            {

                printf("%d", num - 2);
            }
            else if (i == 4 || i == size - 3 || j == 4 || j == size - 3)
            {

                printf("%d", num - 3);
            }
            else if (i == 5 || i == size - 4 || j == 5 || j == size - 4)
            {

                printf("%d", num - 4);
            }
            else if (i == 6 || i == size - 5 || j == 6 || j == size - 5)
            {

                printf("%d", num - 5);
            }
            else if (i == 7 || i == size - 6 || j == 7 || j == size - 6)
            {

                printf("%d", num - 6);
            }
            else if (i == 8 || i == size - 7 || j == 8 || j == size - 7)
            {

                printf("%d", num - 7);
            }
            else if (i == 9 || i == size - 8 || j == 9 || j == size - 8)
            {

                printf("%d", num - 8);
            }
            else if (i == 10 || i == size - 9 || j == 10 || j == size - 9)
            {

                printf("%d", num - 9);
            }
            else
            {
                printf("%d", num - 10);
            }
        }
        printf("\n");
    }
}