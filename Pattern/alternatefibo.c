#include <stdio.h>
int main()
{
    printf("Enter size of the Pattern: ");
    int size;
    scanf("%d", &size);
    int n1=0;
    int n2=1;
    int sum;
    printf("1");
    for(int i=0;i<size;i++)
    {
        if(i!=0)
        {
        for(int j=0;j<=i;j++)
        {            
            if(i%2!=0)
            {   
                int step=i;
                int s1=0,s2=0;
                int n11=n1;    
                int n22=n2;
                int totalSum=0,lessSum=0;
                while(step-j>=0)
                {
                    s1=n11+n22;
                    totalSum=totalSum+s1;
                    n11=n22;
                    n22=s1;
                    step--;
                }
                n11=n1;
                n22=n2;
                step=i;
                while(step-j>0)
                {
                    s2=n11+n22;
                    lessSum=lessSum+s2;
                    n11=n22;
                    n22=s2;
                    step--;
                }
                int diff=totalSum-lessSum;
                printf("%d ",diff);
                if(j==i)
                {
                   for(int k=0;k<=i;k++)
                   {  
                     sum=n1+n2;
                     n1=n2;
                     n2=sum; 
                   }
                }
            }
            else
            {
            sum=n1+n2;
            printf("%d ",sum);
            n1=n2;
            n2=sum;
            }
        }
        }
        printf("\n");
    }
}