#include <stdio.h>
#include<string.h>
int main()
{
    printf("Enter grid size : ");
    int n, m;
    scanf("%d %d", &n, &m);
    char arr[n][m];
    printf("Enter characters : \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf(" %c", &arr[i][j]);   // always be remember to give the space ....... for \n to be encountered
        }
    }
    printf("Your grid is : \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%c ",arr[i][j]);
        }
        printf("\n");
    }
    printf("Enter String : ");
    char str[100];
    scanf("%s", str);

    int len = strlen(str);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            
             if (j + len <= m)
              {
                int match = 1;
                for (int k = 0; k < len; k++) {
                    if (arr[i][j + k] != str[k]) {
                        match = 0;
                        break;
                    }
                }
                if (match) {
                    printf("Word %s exists in grid\n", str);
                    return 0;
                }
            }
            if (i + len <= n) {
                int match = 1;
                for (int k = 0; k < len; k++) {
                    if (arr[i + k][j] != str[k]) {
                        match = 0;
                        break;
                    }
                }
                if (match) {
                    printf("Word %s exists in grid\n", str);
                    return 0;
                }
            }
        }
    }
    printf("Word not found");
}







/*if (arr[i][j] == str[0])
            {
                int pos = 1;
                for (int k = j + 1; k < m; k++)
                {
                    if (arr[i][k] != str[pos++])
                    {
                        if (strlen(str) == pos - 1)
                        {
                            check = 1;
                            printf("Word %s exists in grid ", str);
                            return 0;
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                if (!check)
                {
                    for (int k = i + 1; k < n; k++)
                    {
                        if (arr[k][j] != str[pos++])
                        {
                            if (strlen(str) == pos - 1)
                            {
                                printf("Word %s exists in grid ", str);
                                return 0;
                            }
                            else
                            {
                                break;
                            }
                        }
                    }
                }*/