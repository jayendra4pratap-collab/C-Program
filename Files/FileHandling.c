#include<stdio.h>
int main()
{

    FILE *ftr =fopen("first.txt","w");
    if(ftr==NULL)
    {
        printf("Error in creation file.");
        return 1;
    }
    
    for(int i=0;i<=10;i++)
    {
        fprintf(ftr, "%d\n", i);
        //putc(i,ftr);
        //putc('\n',ftr);
    }
    //putc('A',ftr);
    int sum=0;
    int i;
    fclose(ftr);
    ftr = fopen("first.txt", "r");
    while(fscanf(ftr, "%d", &i) !=EOF)
    {
        sum=sum+i;
    }
    printf("%d",sum);
    fclose(ftr);

    return 0;
}