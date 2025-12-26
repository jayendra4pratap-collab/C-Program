#include<stdio.h>
int main()
{
    int size;
    printf("Enter size of the array :");
    scanf("%d",&size);
    int arr[size+1];

    for(int i=0;i<size;i++)
    {
        printf("Enter number : ");
        scanf("%d",&arr[i]);
    }
    int num ,index;
    printf("Enter number to insert : ");
    scanf("%d",&num);
    printf("Enter position at which number to be inserted : ");
    scanf("%d",&index);
    int temp1,temp2;
    printf("Your old array -> \n");
    for(int i=0;i<size;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");
    for(int i=0;i<size;i++)
    {
    
        if(i==index-1)
        {
            temp1=arr[i];
            arr[i]=num;
            for(int j=i+1;j<size+1;j++)
            {
                temp2=arr[j];
                arr[j]=temp1;
                temp1=temp2;
            }
            break;
        }
    }
    printf("New array becomes -> \n");
    for(int i=0;i<size+1;i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");
    return 0;
}