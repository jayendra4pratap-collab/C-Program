# include <stdio.h>
int main()
{
    int num;
    printf("Enter number : ");
    scanf("%d",&num);
    int temp =num;
    printf("Sum of the digits till a single digit : \n%d\n",num);
    while(temp>9)
    {
        int sum=0;
        while(temp>0)
        {
            sum=sum+(temp%10);
            temp=temp/10;
        }
        printf("%d\n",sum);
        temp=sum;
    }
    
}