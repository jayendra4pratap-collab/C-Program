#include <stdio.h>
int main()
{
    int num,fact=1;
    printf("Enter number : ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++)
    {
       
        printf("In loop %d -> %d x %d = ",i,fact,i);
         fact=fact*i;
          printf("%d \n",fact);
    }
    
    printf("\n");
    // for pyramid 
    int size;
    printf("Enter size of the pattern : ");
    scanf("%d",&size);
    for(int i=0;i<size;i++)
    {
        int space=0;
        int star=0;
        for(int k=i;k<size-1;k++)
        {
            space++;
        }
        for(int j=0;j<=2*i;j++)
        {
            star++;
        }
        printf("printing %d space and %d star in the %d row ",space,star,(i+1));
        printf("\n");
    }
    printf("Finally we get pyramid.\n");
    for(int i=0;i<size;i++)
    {
        for(int k=i;k<size-1;k++)
        {
            printf("  ");
        }
        for(int j=0;j<=2*i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}