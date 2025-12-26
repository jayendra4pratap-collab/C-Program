# include <stdio.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size];
    int subarr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int currsum=0,maxsum=0;
    int j=0,count=0,store=0;
    for(int i=0;i<size;i++)
    {
        currsum=currsum+arr[i];
        if(currsum<0)
        {
           currsum=0;
           j=0;
           count=0;
        }
        if(currsum>maxsum)
        {
            store=0;
            maxsum=currsum;
        }
        if(currsum<maxsum)
          store++;
        if(currsum>0)
        {
            subarr[j]=arr[i];
            j++;
            count++;
        }
        
    }
    printf("Given Array = [");
    for(int i=0;i<size;i++)
    {
        if(i==size-1)
            printf(" %d ]",arr[i]);
        else
        printf(" %d ,",arr[i]);
    }
    if(maxsum!=0)
    {
     printf("\nMax sum of the array is %d .\n",maxsum);
   
    printf("Resultant Subarray = [");
    for(int i=0;i<count-store;i++)
    {
        if(i==count-store-1)
            printf(" %d ]\n",subarr[i]);
        else
        printf(" %d ,",subarr[i]);
    }
    }
    else{
        printf("\nSince all numbers are negative , so max sum will always be considered 0 .");
    }
    return 0;
   
}
