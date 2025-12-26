#include <stdio.h>
#include <string.h>
int main()
{
    char *ch="JIIT";
    printf("%s",ch);
    char *t;
    strcpy(t,"JIIT");
    printf("%s",t);

    /*int val;
    printf("%p\n", &val);
    printf("%d\n", &val);
    int *ptr = &val;
    *ptr = 5;
    printf("%p\n", ptr);
    printf("%d\n", ptr);
    printf("%d\n", *ptr);
    printf("%p\n", *ptr);
    int i;*/

    int arr[5] = {1, 2, 3, 4, 5};

    int *p = arr;

    /*for (int i = 0; i < 5; i++)

    {

        printf("%d\n", *p);

        p++;

       // printf("%d\n", arr[i]);
        // prints array by incrementing index
       //
       // printf("%d\n", i[arr]);
        // prints array by incrementing index

      //  printf("%d", arr + i);
        // prints address of all the array elements

      //  printf("%d", *(arr + i)); // prints array by incrementing index

      //  printf("%d", *arr);
    }
    int a=9;
    int *ptr=&a;
    int **pptr=&ptr;
    printf("%d\n",*ptr);
    printf("%d\n",**pptr);
    printf("%d\n",&ptr);
    printf("%d\n",&ptr);

    printf("I live in \"india\" .\n");*/

    return 0;
}