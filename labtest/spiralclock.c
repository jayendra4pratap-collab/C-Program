#include<stdio.h>
int main()
{
    printf("Enter no. of row : ");
    int rows;
    scanf("%d",%rows);
     printf("Enter no. of column : ");
    int cols;
    scanf("%d",%cols);
    int arr[rows][cols];
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Original Matrix : \n")
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    int row=0,col=0;
   // int size=rows*cols;
    /*for(int i=0;i<size;i++)
    {
          if(row<rows)
          {
            printf("%d",arr[row][col]);
            row++;
          }else{
            row=row-1;
            printf("%d",arr[row][col]);
            col++;
          }
    }*/
    int size=rows;
    int count=0;
    for(int i=0;i<rows+cols-1;i++)
    {
        
          for(int j=0;j<size;j++)
          {
             printf("%d",arr[row][col]);
             if(i==0)
             row++;
             if(i==1)
             column++;
             if(i==2)
             row--;
             if(i==3)
             col--;
          }
          if(i%2==0)
          row=row-1;
          
          else
          col=col-1;
          
          


    }
}