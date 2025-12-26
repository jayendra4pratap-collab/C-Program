#include<stdio.h>
# include <stdbool.h>
bool checkPallin(int num);
int main()
{
    int num;
    printf("Enter last number : ");
    scanf("%d",&num);
    printf("Palindromic prime and their order : ");
    for(int i=2;i<=num;i++)
    {
        int count=0;
        for(int j=2;j<i;j++)
        {
            if(i%j==0)
            count++;
        }
        if(count==0)
        {
             if(checkPallin(i))
               printf("%d ",i);
        }
    }
    
    return 0;
}
 bool checkPallin(int num)
 {
    int temp=num,rev=0;
    while(temp>0)
    {
        int rem = temp%10;
        rev =rev*10+rem;
        temp=temp/10;
    }
    if(rev==num)
      return true;
    return false;
 }