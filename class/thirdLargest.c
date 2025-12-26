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
    int third = arr[2];
    if(first<sec)
    {
        int temp = first;
        first=sec;
        sec=temp;
    }
    if(sec<third)
    {
        int temp = sec;
        sec=third;
        third=temp;
    }
    for(int i=3;i<size;i++)
    {
         if(arr[i]>first)
         {
            int temp = first;
            first=sec;
            sec=third;
            third=temp;            
         }
         else if(arr[i]>sec)
         {
            int temp = sec;
            sec=arr[i];
            third=temp;            
         }
         else if(arr[i]>third)
         {
            third=arr[i];
         }
         else{

         }
        
    }
    printf("Third largest element in the array is %d ",third);
    return 0;
}
