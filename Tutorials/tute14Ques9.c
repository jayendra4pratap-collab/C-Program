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
    int id;
    int salary ;
    struct Date date;
    struct Date current;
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
        printf("\nEnter employee ID : ");
        scanf("%d",&p[i].id);
        printf("Enter name of employee : ");
        scanf("%d",&p[i].salary);
        printf("Enter date of berth(dd/mm/yyyy) : ");
        scanf("%d%d%d",&p[i].date.day,&p[i].date.month,&p[i].date.year);
        printf("Enter date of joining(dd/mm/yyyy) : ");
        scanf("%d%d%d",&p[i].current.day,&p[i].current.month,&p[i].current.year);
    }

    struct Date curr;
    printf("Enter Current date : ");
    scanf("%d%d%d",&curr.day,&curr.month,&curr.year);

    for(int i=0;i<n;i++)
    {
        int year=curr.year - p[i].current.year;
        if(year>=5)
        {
            if(curr.month<p[i].current.month)
            {
                year--;
            }else{
                if(curr.day <p[i].current.day)
                {
                    year--;
                }
            }
        }
        if(year>=5)
        {
            p[i].salary += p[i].salary*0.15;
        }else{
             p[i].salary += p[i].salary*0.10;
        }
        printf("\nDetails of Employee %d",i+1);
        printf("\nEmplyee ID : %d",p[i].id);
        printf("\nSalary : %d",p[i].salary);
        printf("\nYear of expericence : %d",year);
        
    }

    return 0;
}
