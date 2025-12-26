#include<stdio.h>
struct student
{
    char name[100];
    long number;
    int rank;
};

int main()
{
     struct student s,*ptr;
     ptr=&s;
     printf("Enter name : ");
     scanf("%s",ptr->name);
     printf("Enter number : ");
     scanf("%lu",&ptr->number);
     printf("Enter rank :");
     scanf("%d",&ptr->rank);
    return 0;
}