#include<stdio.h>
#include<string.h>
int main()
{
    int num;
    printf("Enter number : ");        // Upto 3999 
    scanf("%d",&num);
    int temp=num;
    int digit;
    char arr[100];
    int i=0;
    if(num>=1000)
    {
        digit=num/1000;
        for(int j=1;j<=digit;j++)
        {
            strcat(arr,"M");
        }
        num=num-digit*1000;
    }
     if(num>=500)
    {
        if(num/100== 9){
            strcat(arr,"CM");
            num=num-900;
        }else{
        
            strcat(arr,"D");
            num=num-500;
        }
    }
    if(num>=100)
    {
        digit=num/100;
        if(digit == 4 ){
             strcat(arr,"CD");
              num=num-400;
        }else{
        for(int j=1;j<=digit;j++)
        {
            strcat(arr,"C");            
        } 
        num=num-digit*100; 
       }      
    }
    if(num>=50)
    {
        
        if(num/10==9){
            strcat(arr,"XC");
             num=num-90;           
        }
        else
        {
            strcat(arr,"L");
            num=num-50;
        }
        
    }
    if(num>=10)
    {
        digit=num/10;
        if(digit == 4 ){
            strcat(arr,"XL");
        }else{
        for(int j=1;j<=digit;j++)
        {
            strcat(arr,"X");
        }
        }
        num=num-digit*10;
        
    }
    if(num==9)
    {
        strcat(arr,"IX");
        num=0;
    }
    if(num>=5)
    {
        digit=num/5;
        for(int j=1;j<=digit;j++)
        {
            strcat(arr,"V");
        }
        num=num-digit*5;
    }
    if(num>=1)
    {
        digit=num/1;
        if(digit == 4){
             strcat(arr,"IV");
        }else{
        for(int j=1;j<=digit;j++)
        {
            strcat(arr,"I");
        }
        }
        num=num-digit*1;
    }
    strcat(arr,"\0");
    printf(" Number : %d \n Roman : %s \n",temp,arr);
    return 0;
}