#include<stdio.h>
int *large(int *num1,int *num2)
{
    if(*num1>*num2)
    return num1;
    else
    return num2;
}
int main()
{
    int num1,num2;
    scanf("%d%d",&num1,&num2);
    int *ptr=large(&num1,&num2);
    printf("Large number is %d",*ptr);
    return 0;
}