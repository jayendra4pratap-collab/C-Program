#include<stdio.h>
void power(int num)
{
    if(num!=0)
    {                               //CALL ORDER IMPORTANT......
        power(num/10);                   // Remember !!!    Order of recursive call change then results changes.......
        printf("%d ",(num%10));      
    }
}
int main()
{
    int num;
    printf("Enter number :");
    scanf("%d",&num);
    power(num);
}
