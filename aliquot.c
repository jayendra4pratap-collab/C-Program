#include<stdio.h>
int main()
{
    printf("Enter number  : ");
    int num;
    scanf("%d",&num);
    int arr[100];
     
    int temp=num;
    int index=0;
    arr[index]=num;
    while(temp!=0)
    {
        int sum=0;
        for(int i=1;i<temp;i++)
        {
            if(temp%i==0)
            sum+=i;
        }
        arr[++index]=sum;
        temp=sum;
    }
    printf("Aliquot sequence is : " );
    for(int i=0;i<=index;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}