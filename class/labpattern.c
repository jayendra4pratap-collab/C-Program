#include <stdio.h>
int main()
{
    printf("Enter size of the Pattern: ");
    int size;
    scanf("%d", &size);
    for(int i=0;i<size;i++)
    {
        for(int j=0 ;j<size-1-i;j++)
        {
            printf(" ");
        }
        printf("*");
        for(int j=1;j<i*2;j++)
        {
            printf(" ");
        } 
        if(i!=0)
        printf("*"); 
        printf("\n");
    }
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf(" ");
        }
        printf("*");
        for(int j=1;j<2*(size-2)-2*i;j++)
        {
            printf(" ");
        }
        if(i!=size-2)
        printf("*");
        printf("\n");
    }
}