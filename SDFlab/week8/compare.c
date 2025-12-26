#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main() {
    printf("Enter first string :");
    char str[100];
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    printf("Enter second string :");
    char s[100];
    fgets(s,100,stdin);
    s[strcspn(s,"\n")]='\0';
    char *ptr=str;
    char*pptr=s;
    int len1=strlen(str);
    int len2=strlen(s);
    bool check=true;
    if(len1==len2)
    {
        while(*ptr!='\0')
        {
                if(*ptr==*pptr)
                {
                    ptr++;
                    pptr++;
                    
                }else{
                    check=false;
                    printf("Not Equal.");
                    break;
                }
        }
        
    }else{
        check=false;
        printf("Not Equal.");
    }
    if(check)
    printf("Both strings are equal");
    return 0;
}