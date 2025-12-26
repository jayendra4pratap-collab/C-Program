#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main()
{
    printf("Enter string : ");
    char str[100];
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Enter substring : ");
    char sub[100];
    fgets(sub, 100, stdin);
    sub[strcspn(sub, "\n")] = '\0';
    bool check=false,found=false;
    int pos=0;
    for (int i = 0; i < strlen(str); i++)
    {
        for (int j = 0; j < strlen(sub); j++)
        {
            if(str[i++]==sub[j])
            {
                if(j==strlen(sub)-1)
                {
                 pos=i-strlen(sub);         // if found then also loop will run ..... this is logical implementation is weak
                 check=true;
                }
            }
            else
            {
                i=i-1;
                break;
            }
        }
    }
    if(check)
    printf("Substring found at index %d \n",pos);
    else
    printf("Substring Not found .\n");
    return 0;
}