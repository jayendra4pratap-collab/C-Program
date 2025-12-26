# include <stdio.h>
int factorial(int num);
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
        sum=sum+factorial(rem);
        temp=temp/10;
    }
    if(num==sum)
    {
        printf("%d is a Strong number.",num);
    }else{
        printf("%d is not a Strong number.",num);
    }

}
int factorial(int num)
{
    if(num!=0)
    { 
        return factorial(num-1)*num;
    }
    return 1 ;
    
}

    
