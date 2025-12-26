# include<stdio.h>
void multiReturned(int n1,int n2,int *sum,int *mul,int*sub);
int main()
{
   int n1=5;
   int n2=3;
   int sum,mul,sub;
   multiReturned(n1,n2,&sum,&mul,&sub);
   printf("%d\n%d\n%d\n",sum,mul,sub);
   return 0;
}
void multiReturned(int n1,int n2,int *sum,int *mul,int*sub)
{
    *sum=n1+n2;
    *mul=n1*n2;
    *sub=n1-n2;    
}