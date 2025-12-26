#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Function 1: Get string from user
char* getString(int maxLen) {
    char *str = (char*)malloc(maxLen * sizeof(char));
    if (!str) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    printf("Enter your string: ");
    fgets(str, maxLen, stdin);
    return str;
}

// Function 2: Count frequency of characters
void countCharFreq(char *str, int freq[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch >= 'a' && ch <= 'z')
            freq[ch - 'a']++;
    }
}

// Function 3: Display frequency
void displayFrequency(int freq[]) {
    printf("\nCharacter Frequency:\n");
    for (int i = 0; i < 26; i++)
        if (freq[i] > 0)
            printf("%c : %d\n", (char)(i + 'a'), freq[i]);
}

int main() 
{
    int maxLen;
    printf("Enter maximum length of string: ");
    scanf("%d", &maxLen);
    getchar(); // clear buffer

    char *str = getString(maxLen);

    int freq[26] = {0};
    countCharFreq(str, freq);
    displayFrequency(freq);

    free(str);
    return 0;
}