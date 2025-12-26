#include<stdio.h>
union member
{
    char m1[10];
    int m2;
    float m3;
};
int main()
{
    union member v1,v2;
    scanf("%s%d%f",v1.m1,&v1.m2,&v1.m3);
    printf("%s %d %f\n ",v1.m1,v1.m2,v1.m3);
    scanf("%s",v2.m1);
    printf("%s",v2.m1);
    scanf("%d",&v2.m2);
    printf("%d",v2.m2);
    scanf("%f",&v2.m3);
    printf("%f",v2.m3);

    printf("\n %lu",sizeof(v1));   // ALIGNMENT PADDING
}