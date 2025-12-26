#include <stdio.h>
int octal(int n);
int main()
{
    printf("Enter number : ");
    int num;
    scanf("%d", &num);
    printf("Octal number of %d is %d",num,octal(num));
   
    return 0;
}
int octal(int n)
{
    int octal=0,rem,mul=1;
    while(n>0)
    {
        rem=n%8;
        octal+=rem*mul;
        mul*=10;
        n/=8;
    }
    return octal;
}