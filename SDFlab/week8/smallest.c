#include <stdio.h>
#include<stdlib.h>
int main() {
    int num,size;
    int *ptr;  
    printf("Enter a no of numbers: ");
    scanf("%d", &size);
    int arr[size];
    ptr = arr; 
    printf("Enter number : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",ptr+i);
    }
    
    printf("Enter which smallest number you need: ");
    int k;
    scanf("%d",&k);
    if(0<=k&&k<=size-1)
    {
        for(int i=0;i<size-1;i++)
        {
            for(int j=0;j<size-1-i;j++)
            {
                if(*(ptr+j)>*(ptr+j+1))
                {
                    int temp=*(ptr+j);
                    *(ptr+j)=*(ptr+j+1);
                    *(ptr+j+1)=temp;
                }
            }
        }
        for(int i=0;i<size;i++)
        {
            printf("%d ",*(ptr+i));
        }
        printf("\n %d smallest number  is %d\n",k,*(ptr+k-1));
    }
    else{
        printf("Invalid Input.");
    }
   
   

    return 0;
}