#include<stdio.h>
int main()
{
    int val=20;
    int *ptr=&val;
    printf("val = %d\n",val);
    printf("ptr= %d\n",ptr);
    printf("*ptr= %d",*ptr);
    return 0;
}