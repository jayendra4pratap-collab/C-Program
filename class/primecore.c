# include <stdio.h>
int main()
{
    int start,end;
    printf("Enter start number : ");
    scanf("%d",&start);
    printf("Enter end number : ");
    scanf("%d",&end);
    printf("Numbers are : \n");

    for(int num=start;num<=end;num++)
    {
        int temp=num;
        int digit=1;
        while(temp>=10)      // remember this
        {
            temp=temp/10;
            digit=digit*10;
        }
        int last=num%10;
        int first=num/digit;
        int core=num%digit;
        core=core/10;
        int sum=first+last;
        int count=0,cnt=0;
        for(int i=2;i<sum;i++)
        {
            if(sum%i==0)
              count++;
        }
        for(int i=2;i<core;i++)
        {
            if(core%i==0)
              cnt++;
        }
        if(count==0&&cnt==0)
        printf("%d\n",num);
    }
}