#include <stdio.h>
#include<string.h>
#include<stdlib.h>
int main() 
{
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    
    char str[100];  
    char *list[n];  

   
    for (int i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%s", str);    
        list[i] = malloc(strlen(str) + 1);    // remember this...... not character not included..
        strcpy(list[i], str);
    }
    printf("\n--- List of Strings ---\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", list[i]);
    }

    for (int i = 0; i < n; i++) {
        free(list[i]);
    }

    return 0;
}