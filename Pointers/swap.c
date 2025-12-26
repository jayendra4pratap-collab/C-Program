#include<stdio.h>
int main()
{
    int a=20;
    int b=30;
    printf("%d %d",a,b);
    int *i=&a,*j=&b;
    int temp=*i;    //store value , not pointer.........
    *i=*j;            //value at address j points assigns to the address i is pointing
    *j=temp;
    printf("\n%d %d",a,b);
}