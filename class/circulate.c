# include <stdio.h>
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
    printf("Original Array : ");
    for(int i=0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\nEnter position to shift : ");
    int shift;
    scanf("%d",&shift);
    printf("Circulated Array : ");
    int temp[size];
    for(int i=0;i<size;i++)         // starting with shift this  logic will loss your stored value ...
    {
        temp[i]=arr[(i+shift)%size];       //  advanced logic must remember
    }
    
    for(int i=0;i<size;i++)
    {
        printf("%d ",temp[i]);
    }
    
    return 0;
}
