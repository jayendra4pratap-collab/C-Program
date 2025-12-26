#include <stdio.h>
int main()
{
    printf("Enter size of the Array : ");
    int size;
    scanf("%d", &size);
    int arr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int subarr[size];
    int product=1,max=0,siz=0;
    int count=0,cnt=0;
    for(int i=0;i<size;i++)
    {
        if(arr[i]==0)
        {
            product=1;
            cnt=0;
        }
        else if(arr[i]<0)
        {
            count++;
            cnt=0;
            product=1;
        }else{
            product =product*arr[i];
            
            if(product >=max)
            {
               /* if(i!=0)
                  int j=i-1;
                while(arr[j]>0)
                {
                    j--;
                    c++;
                    if(j==0)
                    break;
                    
                }*/
                
                subarr[cnt++]=arr[i];
                max=product;
                siz++;
            }
        }
    }
    printf("Max Product of the subarray is %d .\n",max);
    printf("SubArray is : ");
    for(int i=0;i<siz;i++)
    {
        printf(" %d",subarr[i]);
    }
    return 0;
    
}