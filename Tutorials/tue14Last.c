#include<stdio.h>

#define Max 100

struct Date 
{
    int day;
    int month;
    int year;
};

struct employee
{
    char code[100];
    char name[100];
    struct Date date;
};

int main()
{
    printf("Enter number of employee : ");
    int n;
    scanf("%d",&n);

    if(n>Max)
    n=Max;

    struct employee p[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter details for employee %d ",i+1);
        printf("\nEnter employee code : ");
        scanf("%s",p[i].code);
        printf("Enter name of employee : ");
        scanf(" %[^\n]",p[i].name);
        printf("Enter date of joining(dd/mm/yyyy) : ");
        scanf("%d%d%d",&p[i].date.day,&p[i].date.month,&p[i].date.year);
    }

    struct Date current;
    printf("Enter Current date : ");
    scanf("%d%d%d",&current.day,&current.month,&current.year);

    printf("Names of Employees : \n");
    for(int i=0;i<n;i++)
    {
        int year=current.year - p[i].date.year;
        if(year>=3)
        {
            if(current.month<p[i].date.month)
            {
                year--;
            }else{
                if(current.day <p[i].date.day)
                {
                    year--;
                }
            }
        }
        if(year>=3)
        {
            printf("Name : %s \n", p[i].name);
        }
        
    }

    return 0;
}
