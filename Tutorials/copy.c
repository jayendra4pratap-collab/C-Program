#include<stdio.h>
#include<stdbool.h>

void copy(char str[],char *s,int i);

int main()
{
    char str[100];
    printf("Enter string : ");
    scanf("%[^\n]",str);
    char s[100];
    printf("%s",str);
    copy(str,s,0);
    printf("\n%s",s);
    return 0;
}
void copy(char str[],char *s,int i)
{  
      *s=str[i];
      if(str[i]=='\0')
      return;
      return copy(str,s+1,i+1);

}
