#include<stdio.h>
int main()
{
    FILE *fptr=fopen("data.txt","a");
    if(fptr==NULL)
    {
        printf("ERROR");
        return 1;
    }
    fprintf(fptr,"\nAppend Hua Kya BInaa erase hue..");
    fclose(fptr);
    return 0;
}