#include <stdio.h>
 void swap(char *str,int i)
 {
    if(*(str+i)=='\0')
    return ;
    *(str+i)=*(str+i+1);
    swap(str,i+1);
 }
char *spaceRemove(char str[],int i)
{
    if (str[i] != '\0')
    {

        if (str[i] == ' ')
        {
            swap(str+i,0);
            spaceRemove(str, i);
        }else
        {
             spaceRemove(str,i+1);
        }
    }
    return str;
}
int main()
{
    printf("Enter String : ");
    char str[100];
    scanf("%[^\n]", str);
    printf("Formated string : ");
    char *s=spaceRemove(str,0);
    printf("%s",s);
    return 0;
}