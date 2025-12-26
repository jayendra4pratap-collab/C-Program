#include <stdio.h>
int main()
{
    char id[100];
    int hr,salary,amt;
    printf("Enter EMPLOYEE ID no. : ");
    scanf("%s",id);
    printf("Enter  working hours : ");
    scanf("%d",&hr);
    printf("Enter salary per hour  : ");
    scanf("%d",&salary);
    amt=hr*salary;
    printf("EMPLOYEES ID : %s \n",id );   // if id is int datatype then 0 will not be displayed such as 0242 use string
    printf("Salary = U$ %d \n",amt);
    return 0;
}