#include <stdio.h>
int main()
{
   int days;
   printf("Enter numbers of days : ");
   scanf("%d",&days);
   int year,month,day;
   if(days>=365)
   {
      year=days/365;
      days=days -(year*365);      
   }
   if(days>=30)
   {
      month=days/30;
      days=days -(month*30);      
   }
    day=days;
    printf("%d Years \n",year);
    printf("%d Months \n",month);
    printf("%d days \n",day);       
   
    return 0;
}