# include<stdio.h>
int main()
{
   int num;
   printf("Enter number : ");
   scanf("%d",&num);
   switch((num > 0) - (num < 0))
   {
        case 0:
        printf("Entered number is a zero.");
        break;

        case 1:
        printf("%d is a positive number.",num);
        break;

        case -1:
        printf("%d is a negative number .",num);
        break;

        default:
        printf("Invalid input.");

   }
   return 0;
}