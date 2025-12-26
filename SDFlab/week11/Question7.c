#include<stdio.h>
union student 
{
    long roll ;
    char name[45];
    int age;
};
int main()
{
    union student s;
     printf("Size of union student: %lu bytes\n", sizeof(s));

    printf("\nExplanation:\n");
    printf("In a union, all members share the same memory location.\n");
    printf("Hence, the total size of a union is equal to the size of its largest member.\n");
    /*printf("Enter roll no. : ");
    scanf("%lu",&s.roll);
    printf("Enter name : ");
    scanf(" %[^\n]",s.name);
    printf("Enter age : ");
    scanf("%d",&s.age);*/
    return 0;
}