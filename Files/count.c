#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    int characters = 0, words = 0, lines = 1;
    char c;
    int inWord = 0;

    while ((c = fgetc(fp)) != EOF)
    {
        characters++;

        if (c == '\n')
            lines++;

        if (isspace(c))
        {
            inWord = 0;       // End of a word
        }
        else if (inWord == 0)
        {
            words++;          // Starting a new word
            inWord = 1;
        }
    }

    fclose(fp);

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}
