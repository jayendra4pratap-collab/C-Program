#include <stdio.h>
#include <string.h>
int main() {
    printf("Enter string :");
    char str[100];
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    char *ptr=str;
    int len=strlen(str);
    for(int i=0;i<len/2;i++)
    {
        char ch=*(ptr+i);
        *(ptr+i)=*(ptr+len-1-i);
        *(ptr+len-1-i)=ch;
        
    }
    printf("Reversed string is %s",ptr);
    return 0;
}