#include <stdio.h>
int main()
{

    printf("Enter size of array : ");
    int size;
    scanf("%d",&size);
    printf("Enter numbers : \n");
    int arr[size][size][size];
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            for(int k=0;k<size;k++)
            {
                scanf("%d",&arr[i][j][k]);

            }

        }
    }
    printf("3 D matrix is \n");
    
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            for(int k=0;k<size;k++)
            {
                printf("%d ",arr[i][j][k]);

            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;

}
