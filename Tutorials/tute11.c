#include<stdio.h>
void even(int start,int end);
void odd(int start,int end);
int main()
{
    int start,end;
    printf("Enter starting number : ");
    scanf("%d",&start);
    printf("Enter last number : ");
    scanf("%d",&end);
    printf("Even numbers : ");
    even(start,end);
    printf("\nOdd number : ");
    odd(start,end);
}

void even(int start,int end)
{
     if(start%2==0)
     printf("%d ",start);
     if(start==end)
        return ;
        even(start+1,end);

}
void odd(int start,int end)
{
     if(start%2!=0)
     printf("%d ",start);
     if(start==end)
        return ;
        odd(start+1,end);
}