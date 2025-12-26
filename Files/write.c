#include<stdio.h>
int main()
{
    FILE *fptr;
    fptr=fopen("data.txt","w");
    char name[100];
    int roll;
    scanf("%s",name);
    scanf("%d",&roll);
    fprintf(fptr,"Name = %s \n",name);
    fprintf(fptr,"Roll. number = %d",roll);
    return 0;
}