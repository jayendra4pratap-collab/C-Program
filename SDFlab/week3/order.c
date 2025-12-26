#include <stdio.h>
int main()
{
    int num,num1;
    printf("Enter first number : ");
    scanf("%d",&num);
    printf("Enter second number : ");
    scanf("%d",&num1);
    if(num==num1)
    {
        printf("Numbers are same.");
    }
    if(num>num1)
    {
        printf("Numbers are in decending order .");
    }
    if(num<num1)
    {
        printf("Numbers are in ascending order .");

    }
    
    return 0;
}