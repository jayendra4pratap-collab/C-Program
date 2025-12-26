# include<stdio.h>
int main()
{
   //print alphabet using pointers
   char ch='A';
   char *ptr=&ch;
   char *ptr1=&ch;
   printf("%d\n",*ptr);
   printf("%d\n",&ch);
   for(int i=1;i<=26;i++)
   {
        printf("%c\n",*ptr);
        printf("%d\n",(*ptr)++);
  
       // (*ptr)++;
   }
   return 0;
}
