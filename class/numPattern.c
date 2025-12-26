#include <stdio.h>
int main()
{
    printf("Enter size of the Pattern: ");
    int size;
    scanf("%d", &size);
    int num=1;
    for(int i=0;i<size;i++)
    {
         for(int j=i;j<size-1;j++)
         {
            printf("  ");
         }
         for(int j=0;j<=i;j++)
         {
            printf("%d ",num++);
         }
         num=num-2;
         for(int j=1;j<=i;j++)
         {
            printf("%d ",num--);
         }
         num=num+2;
        printf("\n");
    }
    return 0;
}