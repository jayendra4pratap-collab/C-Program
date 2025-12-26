#include <stdio.h>
#include <stdlib.h>
int *findFactor(int num, int *count)
{

    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            (*count)++;
        }
    }

    int *arr = (int *)malloc((*count) * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory not available...");
        return NULL;
    }
    int index = 0;
    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
            arr[index++] = i;
    }
    return arr;
}
int main()
{
    printf("Enter positive number : ");
    int num;
    scanf("%d", &num);
    if(num<=0)
    {
        printf("Invalid Input.");
        return 0;
    }
    int count = 0;

    int *arr = findFactor(num, &count);

    if (!arr) 
    return 1;

    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
    free(arr);
}
