# include <stdio.h>
# include <math.h>
int main()
{
    int num,div;
    printf("Enter number : ");
    scanf("%d",&num);
    printf("Enter divisor : ");
    scanf("%d",&div);
    int temp=num;
    int i=0;
    int quotient=0,count;
    while(temp > 0)
    {
        if(temp<div)     // be remember this line ..........  as base case to terminate loop
           break;
        if(temp>=(div<<i))
        {
             count = pow(2,i);
              i++;
              
        }else{
            i--;
            temp=temp-(div<<i);
            quotient=quotient + count;
            i=0;
        }
      
    }
    printf("%d / %d = %d(absolute value) ",num,div,quotient);
    return 0;
}