#include<stdio.h>
int main()
{
    int size;
    printf("Enter number  : ");
    scanf("%d",&size);
    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size;j++)
        {
            printf(" *");
        }
        for(int k=0;k<=i*2;k++)
        {
            printf("  ");
        }
        for(int j=i;j<size;j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<i+2;j++)
        {
            printf(" *");
        }
        for(int k=i*2;k<((size-2)*2)+1;k++)
        {
            printf("  ");
        }
        for(int j=0;j<i+2;j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    return 0;
}
