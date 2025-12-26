#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    printf("Enter string: ");
    char str[100];
    fgets(str, sizeof(str), stdin);

    // remove newline if present
    str[strcspn(str, "\n")] = '\0';

    printf("Enter substring: ");
    char sub[100];
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0';

    bool found = false;
    int pos = -1;

    int n = strlen(str);
    int m = strlen(sub);
    for (int i = 0; i <= n - m; i++)
    {
        int count=0;
        for (int j = 0; j < m; j++) 
        {
            count++;
            if (str[i + j] != sub[j]) 
            {
                break;
            }
        }
        if ((count-1) == m) {   // full match
            found = true;
            pos = i;
            break;
        }
    }
    if (found)
        printf("Substring found at index %d\n", pos);
    else
        printf("Substring not found.\n");

    return 0;
}