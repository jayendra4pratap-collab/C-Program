#include<stdio.h>
#include<string.h>

struct patient
{
    char name[50];
    int age;
    char disease[50];
};

int main()
{
     
     printf("Enter no. of patient : ");
     int num;
     scanf("%d",&num);
     struct patient p;
     FILE *fptr = fopen("Patient.txt","a+");
     if(fptr==NULL)
     {
        printf("Error in file creation .");
        return 1;
     }

     for(int i=0;i<num;i++)

     {
        printf("Enter name : ");
        scanf(" %s",p.name);
        printf("Enter age : ");
        scanf("%d",&p.age);
        printf("Enter disease : ");
        scanf(" %s",p.disease);
        fprintf(fptr,"%s %d %s\n",p.name,p.age,p.disease);
     }
     
     int count=0;

     rewind(fptr);  // use rewind here fptr goes to the last 

     while(fscanf(fptr,"%s %d %s",p.name,&p.age,p.disease)!=EOF)
     {
        if(strcmp(p.disease,"fever")==0)
        {
            count++;
        }
     }
     fclose(fptr);
     printf("%d",count);
     return 0;
}