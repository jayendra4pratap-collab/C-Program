# include<stdio.h>
# include<math.h>
int main()
{
    int start , end;
    printf("Enter starting number : ");
    scanf("%d",&start);
    printf("Enter last number : ");
    scanf("%d",&end);
    printf("Armstrong numbers between %d and %d are: ", start,end);
    for(int i=start;i<=end;i++)
    { 
        int tempNum =i;
        int n=0;
        while(tempNum>0)
        {
            n++;
            tempNum=tempNum/10;
        }
        int sum=0,rem;
        int temp=i; 
        while(temp>0)
        {
            rem=temp%10;
            sum=sum+pow(rem,n);
            temp=temp/10;
        }
        if(sum==i)
        {
            printf("%d ",i);
        }
    }    
}