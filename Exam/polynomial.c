#include<stdio.h>
int degree(int i,int count);
int main()
{
    printf("Enter the degree of the polynomial: ");
    int n;
    scanf("%d",&n);
    int arr[n+1];
    printf("Enter the coefficient (highest to lowest) : ");
    for(int i=0;i<n+1;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the value : ");
    int value;
    scanf("%d",&value);
        int sum=0;
        int a=0;
        while(n>=0)
        {
            sum=sum+arr[a]*degree(value,n);
            n--;
            a++;
        }
       
    printf("Value is %d",sum);
}
int degree(int i,int count)
{
    int sum=1;
    while(count>0)
    {
        sum=sum*i;
        count--;
    }
    return sum;
}