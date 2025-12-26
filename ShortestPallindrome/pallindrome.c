# include <stdio.h>
# include <string.h>
int main ()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s",str);     //  & not use to address str
    char temp[100];
    strcpy(temp,str);
    char pallin[100];
    int len = strlen(temp);
    for(int i=0;i<len;i++)
    {
        pallin[i]=temp[len-i-1];
    }
    pallin[len] = '\0';              // VERY IMPORTANT otherwise it keeps comparing the string which add ? at end of string
    if(strcmp(pallin, str) == 0)
    {
        printf("The string is a palindrome.\n");
    }
    else
    {         
        printf("The string is a not palindrome.\n");

        if(len%2==0)
        {
            
        }else{

        }
    }
    return 0;
}