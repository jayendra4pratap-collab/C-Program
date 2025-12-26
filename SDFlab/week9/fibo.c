#include <stdio.h>
void fibo(int n);
int main()
{
    printf("Enter number : ");
    int num;
    scanf("%d", &num);
    fibo(num);
    return 0;
}
void fibo(int n)
{
   int a = 0, b = 1, c;
    printf("Fibonacci Series: ");
    
    for (int i = 1; i <= n; i++) {
        printf("%d ", a);            //🫣 on printing a , we  do not have to write separately for 0 and 1 .......
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}