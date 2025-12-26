#include<stdio.h>

struct mobile
{
    int area;
    int extension;

};

int sum(int num)
{
    int sum=0;
    while(num>0)
    {
        sum+=(num%10);
        num/=10;
    }
    return sum;
}

int main()
{ 
    struct mobile m;
    FILE *fptr = fopen("MobileRecord.txt","r");
    FILE *f=fopen("Filtered.txt","w");
    if(fptr==NULL|| f==NULL)
    {
        printf("Error in FILE Creation");
    }
    while(fscanf(fptr,"%d %d\n",&m.extension,&m.area)!=EOF)
    {
            int s=sum(m.area);
            long long number=(long long)m.extension*10000 + m.area;
            if(number%s==0)
            {
                fprintf(f,"%d %d\n",m.extension,m.area);
            }
    }
    printf("MObile number : Filtered ");
    fclose(f);
    fclose(fptr);
}