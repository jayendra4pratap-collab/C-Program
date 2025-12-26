# include <stdio.h>
void square(int num);
void _square(int *num);
int main()
{
    int num=5;
    square(num);
    printf("%d\n",num);

    _square(&num);
    printf("%d\n",num);
    return 0;
}
void square(int num)
{
     num=num*num;
     printf("%d\n",num);
}
void _square(int *num)
{
     (*num)=(*num)*(*num);
     printf("%d\n",*num);
}
