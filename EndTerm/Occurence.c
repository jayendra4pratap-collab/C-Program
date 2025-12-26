#include<stdio.h>
char *replace(char *str,char *optr,char *nptr)
{
        if(*str=='\0')
        return str;
        if(*str==*optr)
          *str=*nptr;
        return replace(str+ 1,optr,nptr);             // you can't write. str+1 as str++.   its wrong int case of pointers 
}
int main()
{
    printf("Enter String :");
    char str[100];
    scanf("%[^\n]",str);
    printf("Enter old character : ");
    char old,new;
    scanf(" %c",&old);    // After pressing ENTER a new line remains left in above input .. so here first i have to remove that 
                          // by giving space before format specifier to encounter that ....
    printf("Enter new character : ");
    scanf(" %c",&new);
    char *sptr=str;
    char *optr=&old,*nptr=&new;
    replace(str,optr,nptr);
    printf("Formated String is : %s",str);
    return 0;
}