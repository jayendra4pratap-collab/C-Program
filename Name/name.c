# include <stdio.h>
# include <string.h>
# include <ctype.h>
int main()
{
    char str[100];
    printf("Enter name : ");
    fgets(str,100,stdin);
    int len=strlen(str);
    for(int i=0;i<len;i++)
    {
        if(i==0 || str[i-1]==' ')
        {
            str[i]=toupper(str[i]);
        }
        
    }
    printf("Your name is ");
    puts(str);
    return 0;
}