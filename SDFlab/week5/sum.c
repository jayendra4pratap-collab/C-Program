#include <stdio.h>
int main()
{
    int num;
    printf("Enter number : ");
    scanf("%d",&num);
    int temp=num;
    int sum=0;
    while(temp>0)
    {
        int rem= temp%10;
        sum =sum+rem;
        temp=temp/10;
    }
    printf("Sum of digits of %d is %d \n",num,sum);
    return 0;
}