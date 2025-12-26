#include<stdio.h>
typedef struct Date {
    int day;
    int month;
    int year;
}date;
int main()
{
    date d1;
    printf("Enter date : ");
    scanf("%d",&d1.day);
    printf("Enter month : ");
    scanf("%d",&d1.month);
    printf("Enter year : ");
    scanf("%d",&d1.year);

    date d2;
    printf("Enter date : ");
    scanf("%d",&d2.day);
    printf("Enter month : ");
    scanf("%d",&d2.month);
    printf("Enter year : ");
    scanf("%d",&d2.year);

    if(d1.day==d2.day && d1.month==d2.month && d1.year==d2.year)
    printf("Success");
    else
    printf("Fail");
    return 0;
}