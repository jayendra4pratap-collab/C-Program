#include<stdio.h>
int main()
{
    printf("Enter size : ");
    int size;
    scanf("%d",&size);
    int arr[size][2*size];   // must remember this while declaring the size..........
    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size-1;j++)
        {
            printf("  ");
        }
        for(int k=0;k<=2*i;k++)
        {
            if(k%2==0)
            {
                if(k==0 || k==i*2 )
                  arr[i][k]=1;
                else
                  arr[i][k]=arr[i-1][k-2]+arr[i-1][k];
                printf("%d ",arr[i][k]);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}