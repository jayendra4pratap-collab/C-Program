#include<stdio.h>
int power(int num,int pow)
{
    if(pow==0)
    return 1;
    return num *(power(num,pow-1));
}
int main()
{
    int pow,num;
    printf("Enter number :");
    scanf("%d",&num);
    printf("Enter power : ");
    scanf("%d",&pow);
    int ans=power(num,pow);
    printf("Annswer is %d",ans);

}
