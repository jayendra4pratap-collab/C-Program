#include<stdio.h>
int prime(int num,int i)
{
   if(num==i)
    return 1;
   if(num%i==0)
   return 0;
   return prime(num,i+1);
}
int main()
{
    int pow,num;
    printf("Enter number :");
    scanf("%d",&num);
    if(prime(num,2))
    printf("Prime number");
    else
    printf("Not Prime Number");

}
