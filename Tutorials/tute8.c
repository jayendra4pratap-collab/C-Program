#include <stdio.h>
int main()
{
    /*int i = 3, *j, k;
    j = &i;
    printf("% d\n ", i * *j * i + *j);

    int x = 30, *y, *z;
    y = &x;
    z = y;
    *y++ = *z++;
    x++;
    printf("x=%d %d, y=%d, z=%d\n", x, &x, y, z);

    char str[20] = "Hello";
    char *const p = str;
    *p = 'M';
    printf("%s\n", str);

    char *str;
    str = "%s";
    printf(str, "K\n");

    int arr[2][2][2] = {10, 2, 3, 4, 5, 6, 7, 8};
    int *p, *q;
    p = &arr[1][1][1];
    q = (int *)arr;
    printf("%d, %d\n", *p, *q);

    int a[3][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    printf("% u, % u, % u\n ", a[0] + 1, *(a[0] + 1), *(*(a + 0) + 1));

    int array[3] = {2, 3, 4};
    char *ptr;
    ptr = array;
    ptr = (char *)((int *)(ptr));
    printf("%d, ", *ptr);
    ptr = (int *)(ptr + 1);
    printf("%d", *ptr);*/

    void *vp;
    char ch = 74, *cp = "JACK";
    int j = 65;
    vp = &ch;
    printf("%c", *(char *)vp);
    vp = &j;
    printf("%c", *(int *)vp);
    vp = cp;
    printf("%s", (char *)vp + 2);

    int i = 10;
    printf("%d %u", i, &i);
    i = 7200;
    printf("\n%d %u\n", i, &i);

   /* int ***r, **q, *p, c = 8;
    p = &c;
    q = &p;
    r = &q;
    printf("%d, %d, %d\n", *p, **q, ***r);*/

    char *str;
    str = "%s";
    printf(str, "K\n");

    int arr[3] = {2, 3, 4};
    char *p;
    p = arr;
    p = (char *)((int *)(p));
    printf("%d, ", *p);
    p = (int *)(p + 1);
    printf("%d", *p);

    return 0;
}
