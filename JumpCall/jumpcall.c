#include<stdio.h>
#include<stdbool.h>
bool canJump(int arr[], int numsSize );
int main()
{
    int size;
    printf("Enter size of the array : ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++)
    {
        printf("Enter number : ");
        scanf("%d",&arr[i]);
    }   
    printf("%s",canJump(arr,size)?"true" :"false");        // %s does not accept the boolean value 
    printf("\n");
    return 0;
}

bool canJump(int arr[], int numsSize) {
    arr[numsSize];
    int jump=arr[1];
    int count=1;
    for(int i=1;i<=jump;i++)
    {
        count++;
        if(i==jump)
        {
            if(count==numsSize-1)
                return true;
            if(count<numsSize)
                jump=arr[i];
            
        }
    }
    return false;
}