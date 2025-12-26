#include <stdio.h>

// Recursive function to generate all subset sums
void subsetSum(int arr[], int n, int i, int currentSum)
{
    // Base case: all elements processed
    if (i == n)
    {
        printf("%d\n", currentSum);
        return;
    }

    // Include current element
    subsetSum(arr, n, i + 1, currentSum + arr[i]);

    // Exclude current element
    subsetSum(arr, n, i + 1, currentSum);
}

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nAll subset sums are:\n");
    subsetSum(arr, n, 0, 0);

    return 0;
}
/*#include<stdio.h>
int sum(int arr[],int start,int end)
{
    if(start==end)
    return 0;
    return arr[start]+sum(arr,start+1,end);
}
void subset(int arr[],int start,int end)
{
    if(start==end)
    return ;
    printf("%d/n",sum(arr,start,end));
    subset(arr,start+1,end);
}
int main()
{
    int n;
    printf("Enter number 0f element : ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    subset(arr,0,n);
    return 0;
}*/