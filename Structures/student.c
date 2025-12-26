#include<stdio.h>
struct student
{
    char name[100];
    int rollno;
};
int main()
{
    struct student s1;
    printf("Enter name : ");
    scanf("%s",s1.name);
    printf("Enter roll number : ");
    scanf("%d",&s1.rollno);
    printf("name = %s\n",s1.name);
    printf("roll no = %d",s1.rollno);
}