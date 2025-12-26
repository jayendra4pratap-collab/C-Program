# include<stdio.h>
int main()
{
   int salary;
   printf("Enter salary : ");
   scanf("%d",&salary);
   int gross=0;
   if(salary<=10000)
   {
        gross=salary+(salary*0.2)+(salary*0.8);
        printf("Gross salary is %d\n",gross); 
    }else if(salary>10000&&salary<=20000){
        gross=salary+(salary*0.25)+(salary*0.9);
        printf("Gross salary is %d\n",gross);
    }else{
        gross=salary+(salary*0.3)+(salary*0.95);
        printf("Gross salary is %d\n",gross);
    }
return 0;
}