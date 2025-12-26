# include <stdio.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter numbers : \n");
    int sum=0;
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    printf("Sum of numbers is %d .\n",sum);
    printf("Average of numbers is %d .",(sum/size));
    return 0;
}
