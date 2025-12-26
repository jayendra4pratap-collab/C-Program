#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int main() {
    printf("Enter string :");
    char str[100];
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    char *ptr=str;
    int len=strlen(str);
    bool check =true;
    for(int i=0;i<len/2;i++)
    {
        if(*(ptr+i)!=*(ptr+len-1-i))
        {
           check=false;        
           break;
        }
    }
    if(check)
    printf("%s is pallindrome.",ptr);
    else
    printf("%s is not a pallindrome.",str);
    return 0;
}