# include<stdio.h>
//void multiReturned(int n1,int n2,int *sum,int *mul,int*sub);
int main()
{
   int n1,n2; 
   printf("Enter First number: ");
   scanf("%d",&n1);
   printf("Enter second number : ");
   scanf("%d",&n2);
   int *ptr1=&n1;
   int *ptr2=&n2;
   if(*ptr1 > *ptr2)
   printf("Max no. is %d",*ptr1);
   else
   printf("Max no. is %d",*ptr2);


   return 0;
}
/*void multiReturned(int n1,int n2,int *sum,int *mul,int*sub)
{
    *sum=n1+n2;
    *mul=n1*n2;
    *sub=n1-n2;    
}*/