#include <stdio.h>
int main()
{
    printf("Enter number : ");
    int num;
    scanf("%d",&num);
    printf("Numbers are : ");
    for(int i=1;i<=num;i++)
    {
        int square=i*i;
    
        int digit=1;
        int temp=i;
    while(temp>0)
    {
        temp =temp/10;
        digit=digit*10;
    }
    int last=square%digit;
    if(last==i)
    {
        printf("%d ",i);
    }
    }
    return 0;
}