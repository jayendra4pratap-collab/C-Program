# include <stdio.h>
void call();      //   ☺️first you have to declare a function before calling
int main()
{
    int num=1;
    while(num==1)
    {
       call();
       printf("Press 1 to continue  or press any key to terminate the program ");
       scanf("%d",&num);
    }
    if(num!=1)
    {
        printf("Good Bye.....");
    }
    return 0;
}
void call()
{  
        printf("Calling function again \n");
}