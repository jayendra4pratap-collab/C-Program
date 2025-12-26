# include <stdio.h>
# include <stdbool.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int temp = arr[0];
    printf("Original Array : ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    for(int i=0;i<size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    arr[size-1]=temp;
    printf("\nNew Swapped Array : ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
