#include <stdio.h>
# include<stdlib.h>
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
    printf("Enter number to check the sum : ");
    int num;
    scanf("%d",&num);
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
              if((arr[i]+arr[j])==num)
              {
                printf("Yeah ! Possible .\nSum of %d + %d = %d",arr[i],arr[j],num);
                exit(0);
              }
        }
    }
    printf("Not Possible .");
    
}