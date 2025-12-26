# include <stdio.h>
# include <ctype.h>
# include <string.h>
int line()
{
    printf("     ---------------------------\n");   //27
    return 0;
}
int main()
{
   char str[100];
   printf("Enter string : ");
   scanf("%s",str);
   for(int i=0;str[i]!='\0';i++)
   {
       str[i]=toupper((unsigned char)str[i]);
   }
   line();
    printf("     | CHARACTER  |  FREQUENCY |\n");
      line();
    int len=strlen(str);
    for(char ch='A';ch<='Z';ch++)
    {
        int count=0;
        for(int j=0;j<len;j++)
        {
            if(ch==str[j])
            {
                count++;
            }
        }
        if(count!=0)
        {
            printf("     |      %c\t  |  \t%d      |",ch,count);
           printf("\n");
            line();
        }
    }
}
