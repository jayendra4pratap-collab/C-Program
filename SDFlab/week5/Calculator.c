# include<stdio.h>
int main()
{
   printf("Enter choice what you want to do :\n");
   printf("1. Addition  \n");
   printf("2. Subtraction \n");
   printf("3. Multiplication \n");
   printf("4. Division\n ");
   printf("Select what is your choice : ");
   int choice,result;
   scanf("%d",&choice);
   int num1,num2;
   printf("Enter number : ");
   scanf("%d",&num1);
   printf("Enter number : ");
   scanf("%d",&num2);
   
   switch(choice)
   {
        case 1:
        result=num1+num2;
        printf("result is %d\n",result);
        break;

        case 2:
        result=num1-num2;
        printf(" result is %d\n",result);
        break;

        case 3:
        result=num1*num2;
        printf("result is %d\n",result);
        break;

        case 4:
        result=num1/num2;
        printf("result is %d\n",result);
        break;

        default:
        printf("Invalid input.\n");

   }
   return 0;
}