#include <stdio.h>
int main()
{
    FILE *fptr= fopen("Patient.txt","r");
    if (fptr == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    int lines=0;
    char c[100];
    while((fscanf(fptr," %[^\n]",c))!= EOF)    // here it leave new line character that you have to consume it....
    {
        lines++;
    }
    printf("lines are : %d",lines);
    return 0;
}