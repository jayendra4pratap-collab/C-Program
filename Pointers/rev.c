#include<stdio.h>
void rev(char *str);
int main()
{
    printf("Enter string : ");
    char str[100];
    scanf("%[^\n]",str);
    printf("Original string is %s\n",str);
    rev(str);
    printf("Formated string is %s",str);
}
void rev(char *str)
{
    char *start=str,*end;
    while(*str++)
    {
        if(*str==' ' || *str == '\0')
        {
            end=str-1;
            while(start<end)
            {
                char temp = *start;
                *start=*end;
                *end=temp;
                start++;
                end--;
            }
            start=str+1;
        }
    }
}