#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter string : ");
    fgets( str,100,stdin);
    for(char ch='a';ch<='z';ch++)
    {
        int count=0;
        for(int i=0;i<strlen(str);i++)
        {
            if(ch==str[i])
            {
                
                count++;
                if(count>1)
                {
                  //. str[i]='';       not valid in c must be assign something otherwise compiller dont know what to do.
                   //str[i]='\0';           terminate string at first letter occurence 
                  for(int j=i;str[j]!='\0';j++)
                  {
                    str[j]=str[j+1];
                  }
                  i--;         //.     by swapping string length is decreased so need to decrease its length
                }

            }
        }
    }
    printf("%s",str);
    return 0;
}