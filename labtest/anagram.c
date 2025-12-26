#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    printf("Enter number of words : ");
    int n;
    scanf("%d", &n);
    char words[n][100];      // you have to declare as 2D array to store string 
    for (int i = 0; i < n; i++)
    {
        scanf("%s", words[i]);
    }
    printf("Refererence word : %s \n", words[0]);
    printf("Anagram found :\n");
    for (int i = 1; i < n; i++)
    {
        char anagram[100];
        strcpy(anagram, words[0]);
        char word[100];
        strcpy(word, words[i]);
        // word=tolower(word);
        for (int x = 0; anagram[x]; x++)
        {
            anagram[x] = tolower(anagram[x]);
        }
        for (int x = 0; word[x]; x++)
        {
            word[x] = tolower(word[x]);
        }

        for (int j = 0; j < strlen(anagram); j++)
        {
            int count = 0;
            if (strlen(anagram) != strlen(word))
            {
                break;
            }
            for (int k = 0; k < strlen(word); k++)
            {
                if (anagram[j] == word[k])
                {
                    count++;
                }
            }
            if (count != 1)
            {
                break;
            }
            if ((j == strlen(word) - 1) && count == 1)
            {
                printf("%s\n", words[i]);
            }
        }
    }
    return 0;
}