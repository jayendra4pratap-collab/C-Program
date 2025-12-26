# include <stdio.h>
int main()
{
    /*int i=20;
    int *ptr = &i;
    int _j=*ptr;
    printf("%p\n",&i);
    printf("%p\n",ptr);
    printf("%p\n",&ptr);
    printf("%u\n",&i);
    printf("%u\n",ptr);
    printf("%u\n",&ptr);
    printf("%d\n",i);
    printf("%d\n",*ptr);
    printf("%d\n",*(&i));
    printf("%d\n",_j);*/



    printf("I live in \"Fursat Ganj\" .\n");
    
    int a=9;
    int *ptr=&a;
    int **ptr=&ptr;
    printf("%p\n",*ptr);
    printf("%d\n",**ptr);
    printf("%d\n",&ptr);
    printf("%d\n",&ptr);

   printf("I live in \"india\" .\n");



    //char str[100]="Jayendra";
    //char *str1=&str;
   // printf("%c",*str1);
    return 0;
}