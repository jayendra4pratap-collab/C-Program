#include<stdio.h>
void tobinary(int num)
{
    if(num > 1)
       tobinary(num/2);
    printf("%d", num%2);
    /*if(num/2!=0)              //. It always miss the last bit as (1/2)!=0,false....so return 1 to tobinary(last call(2,3))
    {
        tobinary(num/2);
        printf("%d",num%2); 
    }
    return 1;*/
}
int main()
{
    int num;
    printf("Enter number :");
    scanf("%d",&num);
    tobinary(num);

}
