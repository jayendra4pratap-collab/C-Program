#include <stdio.h>
int main()
{
    printf("Enter size of the Pattern: ");
    int size;
    scanf("%d", &size);
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<i;j++)
        {
            printf("  ");
        }
        for(int j=0;j<(2*size-1)-2*i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for(int i=0;i<size-1;i++)
    {
        for(int j=i;j<(size-2);j++)
        {
            printf("  ");
        }
        for(int j=3+2*i;j>0;j--)
        {
           printf("* ");
        }
        printf("\n");
    }
}