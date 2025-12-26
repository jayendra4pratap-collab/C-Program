#include<stdio.h>
void ArrayPrint(int arr[],int s,int i)        // if function is void then if no statement runs then it return back
{  
    if(i!=s)
    {
        printf("%d ",arr[i]) ;
        ArrayPrint(arr,s,i+1);
    }
    /*if(s!=-1)   //. Only two parameter taken  arr and s-1
    {
      printf("%d ,",arr[s]) ;
      ArrayPrint(arr,s-1);
    }*/
}
int main()
{
    int s=5;
    //printf("Enter size:");
    //scanf("%d",&s);
    int arr[]={1,2,3,4,5};  
    ArrayPrint(arr,s,0);
   

}
