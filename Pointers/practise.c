# include<stdio.h>
#include <string.h>

char* fun1();
char* fun2();

int main()
{
    int a[5];
    printf("%d\n",*a+85-(*a-15));


    int **i;
    int *j=0;
    i=&j;
    if(NULL != i && NULL !=*i)
    printf("hello\n");

    int num=10;
    int num1=2;
    int *p=&num,*n=&num1;
    int k=*p/(*n);             //. good observation....be focused on each character of codes
    printf("%d\n",k);
    
    puts(fun1());
    puts(fun2());

  /*  
    char *str="UVCE";
    char *ptr=str;
    char least =150;
    while(*ptr++)
    least=(*ptr<least)?*ptr:least;
    //printf("%c",least);
    printf("%d",least);
  */

/*    int n=258;
    int *p=&n;
    printf("%d %d\n",*((char*)p),*((char*)p+1));

    int num=2,*ptr1,*ptr2;
    ptr1=ptr2=&num;
    *ptr2+=*ptr2+=num+=2.5;
    printf("%d %d %d\n",num,*ptr1,*ptr2);


    int single[]={1,2,3};
    int *ptr;
    ptr=single;
    ptr+=3;
    printf("%d\n",*ptr);

    void *a;
    int b=5;
    int *ii=&b;
    a=ii;
    printf("value is : %d",*(int*)a);
    */
    return 0;
}
char* fun1()
{
    static char str[]="Computer";
    return str;
}
char* fun2()
{
    static char str[]={'C','o','m','p','u','t','e','r'};
    return str;
}