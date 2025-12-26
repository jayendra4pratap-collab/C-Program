#include <stdio.h>
void spaceRemove(char str[],int i)
{
    if (str[i] != '\0')
    {
        if (str[i] != ' ')
            printf("%c", str[i]);
        spaceRemove(str,i+1);
    }
}
int main()
{
    printf("Enter String : ");
    char str[100];
    scanf("%[^\n]", str);
    printf("Formated string : ");
    spaceRemove(str,0);
    return 0;
}