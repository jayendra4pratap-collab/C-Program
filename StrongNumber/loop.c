# include <stdio.h>
int main()
{
    int num;
    printf("Enter number : ");
    scanf("%d",&num);
    int temp =num;
    int sum=0;
    int rem;
    while(temp!=0)
    {
        rem=temp%10;
        int fact=1;
        for(int i=1;i<=rem;i++)
        {
              fact = fact*i;
        }
        sum=sum+fact;
        temp=temp/10;
    }
    if(num==sum)
    {
        printf("%d is a Strong number.",num);
    }else{
        printf("%d is not a Strong number.",num);
    }
}