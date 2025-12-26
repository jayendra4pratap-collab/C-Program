#include<stdio.h>
#define square(x) ((x)*(x))
int main()
{
    /*  float x = 0.1;
    if(x == 0.1)   // ❌ logical error: floating point precision
        printf("Equal\n");
    else
        printf("Not Equal\n");
    printf("Hey! how are you!!! \n");
    int a=5;
    int result =square(a);
    printf("Area = %d",result);*/
    int g=6;
    if((g & (g-1))==0)
    {
        printf("2 power ");
    }
    int n1=12,n2=9,n3=7;
   int  x= n1>n2 ? ((n1>n3)? n1: n3):((n2>n3)? n2: n3);
    printf("%d\n",x);


    int num=105;
    num=num-32;
    char ch=num;
    printf("%c",ch);
    return 0;
}