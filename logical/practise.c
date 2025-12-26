#include <stdio.h>
#include <string.h>
int main()
{
    float a=3.43;
    printf("%g",a);
    /*char str[]="Computer";
    char *str1="Computer";
    printf("\n%d%d",sizeof(str),sizeof(str1));
    printf("\n%d%d",sizeof(*str),sizeof(*str1));*/

    /*
    2||printf("hi")&&printf("%s","HELLO");
    printf("%d",3|printf("hi\n")||printf("%s","Hello\n"));
    printf("%d %d %d",sizeof(3.14f),sizeof(3.14),sizeof(3.14l));
*/


  /* int x;
   x=-~!!~printf("");
   printf("%d",x);*/


  /*  int x;
   x=~!printf;
   printf("%x",x);
   */


   /*int p=10,q=10,r=10;
   p<<2>>1;
   r<<= 2>>1;
   printf("%d  %d. %d \n",p,q<<2>>1,r);*/
   /*int var1=4,var2=0;
    var2=var2||var1++ &&
    printf("Computer World");
    printf("%d%d",var1,var2);*/
    /*int var1=5,var2=10;
    var1=var1&=var2&&10;
    printf("%d%d",var1,var2);*/

   /* char prnt[]="%d\n";
    prnt[1]='c';
    printf(prnt,67);
    //char arr[]="\0";
    //if(printf("%s\n",arr))*/

    //printf("%d",printf("Computer"));
  /* unsigned selli=-1;
   int soldj;
   printf("%u",++selli);
   printf("%u\n",soldj=-selli);*/
}
/*int fun();
int f(int x, int *py, int **ppz)
{
    int y, z;
    **ppz += 1;
    z = **ppz;
    *py += 2;
    y = *py;
    x += 3;
    return x + y + z;
}
int main()
{
     int arr[3] = {2, 3, 4};
    char *p;
    p = arr;
    p = (char*)((int*)(p));
    printf("%d, ", *p);
    p = (int*)(p+1);
    printf("%d\n", *p);
    int c, *b, **a;
    c = 4;
    b = &c;
    a = &b;
    printf("% d \n", f(c, b, a));
    char str1[] = "Uninted";
    char *str2 = "Front";
    char *str3 = strcpy(str1, str2);
    printf("%s\n", str3);
    for (fun(); fun(); fun())
        //  printf("%d ", fun());

    float sum = 0.0, j = 1.0, i = 2.0;
    while (i / j > 0.001)
    {
        j = j + 1;
        sum = sum + i / j;
     //   printf("\n%f", sum);
    }
}
int fun()
{
    static int num = 16;
    return num--;
}

 int i=10;
 printf("%d %u",i,&i);
 &i=7200;
 printf("\n%d %u",i,&i);
 //int *i,*j;
 //j=i*2;
 //printf("j=%u",j);
 return 0;
}
int main()
{
 int i=10,j=20,diff;
 diff=&diff-&i;
 printf("%u  %u %u",&i,&j,&diff);
 printf("\n%d",diff);
}
int power(int **ptr);
int main()
{
 int a=5,*aa;
 aa=&a;
 a=power(&aa);
 printf("%d %d",a,*aa);
}
int power(int **ptr)
{
 int b;
 b=**ptr***ptr;
 return b;
}*/