# include <stdio.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int first=arr[0];
    int sec=arr[1];
    if(first>sec)
    {
        int temp = first;
        first=sec;
        sec=temp;
    }
    for(int i=2;i<size;i++)
    {
         if(arr[i]<first)
         {
            sec=first;
            first=arr[i];            
         }
         if(first<arr[i]&&arr[i]<sec)
            sec=arr[i];
    }
    printf("Second smallest element in the array is %d ",sec);
    return 0;
}
