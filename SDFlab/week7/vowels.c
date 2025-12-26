# include <stdio.h>
# include <string.h>
int main()
{
    char str[100];
    printf("Enter string : ");
    fgets(str,100,stdin);
    int len = strlen(str)-1;     // '\0' will always included in length so always do -1 to length
    int vowels=0,cons=0;
    for(int i=0;i<len;i++)
    {
        char ch = str[i];
        if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        {
            vowels++;
        }else{
            cons++;
        }
    }
    printf("Vowels : %d\n",vowels);
    printf("Consonant : %d",cons);
    return 0;
}
