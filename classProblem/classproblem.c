#include <stdio.h>
int main()
{
   /*float w, x;
    double y, z;

w = 20 / 3;
x = 20.0 / 3;
y = 20 / 3;
z = 20.0 / 3;
printf("%f %f ",x,w);
printf("%lf %lf ",y,z);
if(w == y)
printf("Same");
else
printf("Different");
if(x == z)
printf("\t Same");
else
printf("\t Different");
if(w == x)
printf("\t Same");
else
printf("\t Different");*/
float me = 5.25;
double you = 5.25;
if(me == you)
printf("Hey");
else
printf("Bye\n");
   printf("%lu\t", sizeof(2.5));
     printf("Size of float: %zu bytes\n", sizeof(float));
     printf("%lu\t", sizeof(float));
printf("%lu\t", sizeof(2));
printf("%lu\t%d\n", sizeof('A'),'A');
    printf("%05d,%5d,%-5d \n", 32,32,32 );
    printf("%6.3f,%06.3f,%09.3f,%09.3f,%6.0f,%6.0f \n", 45.6, 45.6, 45.6, 45.6,45.4, 45.6 );
    printf("int: %d, char: %c, double: %lf \n",5,'*', 5.0);          // double store upto 6 decimal
    printf("you got %d in the exam\n", 100);
    return 0;
}