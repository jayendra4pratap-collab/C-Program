#include<stdio.h>
int main()
{
    char str[100];
    char *ptr=str;
    printf("Enter String : ");
    fgets(ptr,100,stdin);
    printf("Enter character : ");
    char ch;
    scanf(" %c",&ch);
    while(*ptr!='\0')      // remember. *ptr to use 
    {
        if(ch==(*ptr))
        {
            char *pptr=ptr;    //creating new pointer to shift all character 
            while(*pptr!='\0')
            {
              *pptr=*(pptr+1);     //remember
              pptr++;
            }
        }
        ptr++;
    }
    printf("Arranged string : %s",str);
    return 0;
}