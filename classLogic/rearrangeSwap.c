#include <stdio.h>
int main()
{
    printf("Enter size of the Array : ");
    int size;
    scanf("%d", &size);
    int arr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    printf("Sorted Array : ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    int sign = arr[0];
    if(sign<0)
    {
        for(int i=1;i<size;i++)
        {
            if(arr[i]>=0&&i%2==0)
            {
                for(int j=i+1;j<size;j++)
                {
                    if(arr[j]<0)
                    {
                        int temp =arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                        break;
                    }
                }
            }
            if(arr[i]<0&&i%2!=0)
            {
                for(int j=i+1;j<size;j++)
                {
                    if(arr[j]>0)
                    {
                        int temp =arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                        break;
                    }
                }
            }
            
        }
    }
    else
    {
        for(int i=1;i<size;i++)
        {
            if(arr[i]<0&&i%2==0)
            {
                for(int j=i+1;j<size;j++)
                {
                    if(arr[j]>=0)
                    {
                        int temp =arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                        break;
                    }
                }
            }
            if(arr>=0&&i%2!=0)
            {
                for(int j=i+1;j<size;j++)
                {
                    if(arr[j]<0)
                    {
                        int temp =arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                        break;
                    }
                }
            }
            
        }
    }
    printf("\nRearranged Array : ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    
}