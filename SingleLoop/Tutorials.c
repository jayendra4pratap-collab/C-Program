#include <stdio.h>
int main()
{
    printf("Enter  a starting number: ");
    int start;
    scanf("%d", &start);
    printf("Enter an ending number: ");
    int end;
    scanf("%d", &end);  
    printf("Even numbers between %d and %d are: ", start, end);
    int temp = start;
    int count=0;
    while(start <= end)
    {
        if(start % 2 == 0&& count == 0)
        {
            printf("%d ", start);       
        }
        if(start % 2 != 0 && count ==1)
        {
            printf("%d ", start);
        }
        if(start == end)
        { 
            if(start==end&& count==1)
            {
                break;
            }
            printf("\n");
            printf("Odd numbers between %d and %d are: ", temp, end);
            start= temp-1;
            count  =1; // Reset start to original value for next iteration
        }
        start++;
    }
}           