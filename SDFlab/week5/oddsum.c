#include <stdio.h>
int main()
{
    int num;
    printf("Enter number : ");
    scanf("%d",&num);
    int sum=0;
    for(int i=1;i<=num;i++)
    {
        if(i%2!=0)
        {
             sum=sum+i;
        }
    }
    printf("Sum of odd number from 1 to %d is %d ",num,sum);
    return 0;
}