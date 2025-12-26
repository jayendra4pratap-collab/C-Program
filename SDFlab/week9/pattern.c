#include <stdio.h>
void pattern(int n);
int main()
{
    printf("Enter size : ");
    int num;
    scanf("%d", &num);
    pattern(num);
    return 0;
}
void pattern(int n)
{
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<=i;j++)
    {
        printf("*");
    }
    printf("\n\n");
   }
}