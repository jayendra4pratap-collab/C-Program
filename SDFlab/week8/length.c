#include<stdio.h>
int main()
{
    printf("Enter string : ");
    char str[100];  
    fgets(str,100,stdin);
    char *ptr=str;
    int count=0;
    while(*ptr!='\0')
    {
        count++;
        ptr++;
    }
    printf("Length of the string is : %d",(count-1));
    return 0;
}