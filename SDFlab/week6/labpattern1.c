#include<stdio.h>
int main()
{
    int siz;
    printf("Enter number  : ");
    scanf("%d",&siz);
    int size=(siz*2)+1;
    int digit=siz;
    int a=0;
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            if(j==digit && i<siz)
            {
                for(int k=0;k<=(2*i);k++)
                {
                   printf("  ");
                   if(k!=(2*i))
                   j++;
                   
                }
                digit=digit-1;
            }
            else if(j==digit && i>=siz)
            {
                for(int k=0;k<=(size-1-(2*digit));k++)
                {
                   printf("  ");
                   if(k!=0)
                   j++;
                   
                }
                if((i==size-1)&&(j==siz))
                      digit=digit-1;
                digit=digit+1;
            }
            else
            {
                printf("* ");
            }
        }
        printf("\n");
    }
    return 0;
}
