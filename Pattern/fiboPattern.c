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
             sum=n1+n2;
             printf("%d ",sum);
             n1=n2;
             n2=sum;
          }
        }
        printf("\n");
    }
}