#include<stdio.h>
int main()
{
    FILE *fptr;
    fptr=fopen("text.txt","r");
    if(fptr==NULL)
    printf("file not exists.");
    else
    {
    char ch=fgetc(fptr);
    while(ch!=EOF)
    {
        printf("%c",ch);
        ch=fgetc(fptr);
    }

    /*fprintf(fptr,"%c",'j');
    fprintf(fptr,"%c",'a');
    fscanf(fptr,"%c",&ch);
    printf("character = %c\n",ch);
    fscanf(fptr,"%c",&ch);
    printf("character = %c\n",ch);
    fscanf(fptr,"%c",&ch);
    printf("character = %c\n",ch);*/
    fclose(fptr);
    }
    return 0;
}