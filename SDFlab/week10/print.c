#include<stdio.h>
int main()
{
    int var=20;
    int *ptr=&var;
    printf("Value of var : %d",var);
    printf("Address of ptr %u",ptr);
    printf("Value stored at ptr %d",*ptr);
    return 0;
}
