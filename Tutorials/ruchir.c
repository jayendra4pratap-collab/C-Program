#include<stdio.h>
int main()
{
    char str[50];
    int size=0;
    printf("enter a string\n");
    fgets(str,sizeof(str),stdin);    
    int i;           
    for(i=0;str[i]!='\0';i++)
    {
        size++;        
    }
    str[i-1]='\0';
    if(size>=7&&size<=15)
    {
        for(int i=0;i<size;i++)
        {
            if(((int)str[i]>=65&&(int)str[i]<=90)||((int)str[i]>=97&&(int)str[i]<=122))
            printf("%d",(int)str[i]+2);
            else if((int)str[i]>=48&&(int)str[i]<=57)
            {
               //int num = str[i] - '0';     // all zzzz are printing
            printf("%c", 'Z'-((int)str[i]-'0'));
            }
            else
            printf("%c",str[i]);
        }
    }
    else
    printf("invalide choice");
return 0;
}