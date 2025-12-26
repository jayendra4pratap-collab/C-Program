#include<stdio.h>
int main()
{
    printf("Enter number of items : ");
    int items;
    scanf("%d",&items);
    int value[items];
    float cost[items];
    for(int i=0;i<items;i++)
    {
        printf("Enter cost and fressness value of %d item : ",i+1);
        scanf("%f",&cost[i]);
        scanf("%d",&value[i]);
    }
    printf("Enter minimum freshness value : ");
    int x;
    scanf("%d",&x);
    printf("Item\tCost\tFreshness\n");
    float total=0;
    for(int i=0;i<items;i++)
    {
        if(value[i]>=x)
        {
            total=total+cost[i];
            printf("%d\t%.2f\t%d\n",(i+1),cost[i],value[i]);
        }

    }
    printf("Total cost of groceries chef buys = %.2f",total);
    return 0;
}