#include <stdio.h>
#include <stdbool.h>
int main()
{
    printf("enter the size of the array1 : ") ;
    int s1;   
    scanf("%d", &s1);
     int arr1[s1];
    printf("Enter numbers : \n");
    for (int i = 0; i < s1; i++)
    {
        scanf("%d", &arr1[i]);
    }
    printf("enter the size of the array2 : ") ;
    int s2;
   
    scanf("%d", &s2);
     int arr2[s2];
    printf("Enter numbers : \n");
    for (int i = 0; i < s2; i++)
    {
        scanf("%d", &arr2[i]);
    }
    int arr[s1+s2];
    int k=1;
    arr[0]=arr1[0];
    
    for (int i = 1; i < s1; i++)
    {
        bool check =true;
        for(int j=0;j<k;j++)
        {
           if(arr1[i]==arr[j])
           {
              check=false;
              break;
           }
        }
        if(check)
        {
             arr[k]=arr1[i];
             k++;
        }
    }
    for (int i = 0; i < s2; i++)
    {
        bool check =true;
        for(int j=0;j<k;j++)
        {
          if(arr2[i]==arr[j])
         {
            check=false;
            break;
         }
        }
        if(check)
        {
             arr[k]=arr2[i];
             k++;
        }
    }
    printf("New Array : \n");
    for(int i=0;i<k;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}