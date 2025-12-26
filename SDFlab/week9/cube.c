#include <stdio.h>
int cube(int n);
int main()
{
    printf("Enter number : ");
    int num;
    scanf("%d", &num);
    int i = 1;
    while (i <= num)
    {
        printf("Cube of %d is %d\n", i, cube(i));
        i++;
    }
    return 0;
}
int cube(int n)
{
    return n * n * n;
}