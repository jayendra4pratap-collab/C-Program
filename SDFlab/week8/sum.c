#include<stdio.h>
int main()
{
   
    printf("Enter no. of numbers to sum up : ");
    int size;
    scanf("%d",&size);
    printf("Enter numbers :\n");
     int arr[size];    
    for(int i=0;i<size;i++)
    {
          scanf("%d",&arr[i]);
    }
    int *ptr=arr;
    int sum=0;
    for(int i=0;i<size;i++)
    {
          sum=sum+(*ptr);
          ptr++;
    }
    printf("Sum is %d",sum);
    return 0;
}