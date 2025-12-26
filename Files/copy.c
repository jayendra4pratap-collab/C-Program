#include<stdio.h>
int main()
{
    FILE *fptr = fopen("original.txt","r+");
    if(fptr==NULL)
    {
        printf("Error");
        return 1;
    }
    for(char ch='A';ch<='z';ch++)
    {
        fprintf(fptr,"%c",ch);
    }
    rewind(fptr);
    FILE *fp=fopen("copy.text","w");
    char c;
    
    while((fscanf(fptr,"%c",&c))!=EOF)
    fprintf(fp,"%c",c);

    fclose(fptr);
    fclose(fp);
    return 0;
}