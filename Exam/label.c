#include <stdio.h>

int main()

{

    int age = 19;

g: // label name

    printf("you are Eligible\n");

s: // label name

    printf("you are not Eligible\n");

    age--;

    if (age > 18)

        goto g; // goto label g

    if (age >= 17)

        goto s; // goto label s

    return 0;
}