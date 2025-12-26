# include <stdio.h>
# include <stdbool.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size][size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
             scanf("%d",&arr[i][j]);
        }
    }
    printf("Original Array : \n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
             printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size;j++)         //  swapping row by column
        {
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    printf("\n90 degree rotated array : \n");
    for(int i=0;i<size;i++)
    {
        for(int j=size-1;j>=0;j--)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    
    return 0;
}
