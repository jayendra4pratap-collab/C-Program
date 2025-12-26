#include<stdio.h>
union Person
{
    char id[100];
    char name[100];
    int age;
    int salary;
};
int main()
{
    union Person id[2],name[2],age[2],salary[2];
    for(int i=0;i<2;i++)
    {
        printf("Enter ID  :");
        scanf(" %s",id[i].id);
         printf("Enter Name  :");
        scanf("%s",name[i].name);
         printf("Enter Age  :");
        scanf("%d",&age[i].age);
         printf("Enter salary  :");
        scanf("%d",&salary[i].salary);
    }
    printf("/n---Details----\n");
    for(int i=0;i<2;i++)
    {
        printf("ID : %s \n Name : %s \n Age : %d \n salary : %d \n ",id[i].id,name[i].name,age[i].age,salary[i].salary);
    }
    return 0;
}