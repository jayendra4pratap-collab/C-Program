#include<stdio.h>
#include<stdbool.h>
bool prime(int n,int num);

int main()
{
    int num;
    int n=2;
    printf("Enter number : ");
    scanf("%d",&num);
    if(prime(n,num))
    printf("Prime number.");
    else
    printf("Not a prime number.");
    return 0;
}
bool prime(int n,int num)
{
    if(num==n)
       return true;
    if(num%n==0)
       return false;
    return prime(n+1,num);

}
