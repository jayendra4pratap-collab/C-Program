# include<stdio.h>
int main()
{
    int arr[100];
    int i=0,num;
    printf("Enter no. of numbers : ");
    scanf("%d",&num);
    while(num-->0)
    {
        scanf("%d",&arr[i]);
        i++;
    }
    int target;
    printf("Enter target : ");
    scanf("%d",&target);
}