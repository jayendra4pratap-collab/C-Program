#include <stdio.h>
#include <math.h>
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d",&num);
    double root = sqrt(num);
    printf("Squareroot of the %d is %lf",num,root);
    return 0;
}