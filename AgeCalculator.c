# include<stdio.h>
int main()
{
    int birthday,birthmonth,birthyear;
    int currday,currmonth,curryear;
    printf("Enter day of birth : ");
    scanf("day",&birthday);
    printf("Enter month of birth : ");
    scanf("day",&birthmonth);
    printf("Enter year of birth : ");
    scanf("day",&birthyear);
    printf("Enter current day of birth : ");
    scanf("day",&currday);
    printf("Enter current month of birth : ");
    scanf("day",&currmonth);
    printf("Enter current year of birth : ");
    scanf("day",&curryear);
    int ageyear=curryear-year;
    int days;
    switch(birthmonth)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        days=31;
        break;

        case 4:
        case 6:
        case 9:
        case 11:
        days=30;
        break;

        case 2:
        if((birthyear%4==0)&&(birthyear%100!=0) || birthyear %400==0)
        days=29;
        else
        days=28;
        break;

        default:
        printf("Invalid input");

    }
    ageday=(days-birthday);

}