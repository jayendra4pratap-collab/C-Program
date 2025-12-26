# include <stdio.h>
# include <stdbool.h>
int main()
{
    int size;
    printf("Enter size : ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter numbers : \n");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=9;i++)
    {
        int count =0;
        bool check =false;
        for(int j=0;j<size;j++)
        {
            if(i==arr[j])
            {
                count++;
                check=true;
            }
        }
        if(check)
        printf("\n%d occurs %d time.",i,count);
    }
    return 0;
}
