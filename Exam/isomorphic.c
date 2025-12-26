#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

void sort(int arr[],int n)
{
       for(int i=0;i<n-1;i++)
       {
          for(int j=0;j<n-1-i;j++)
          {
             if(arr[j]>arr[j+1])
             {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
             }
          }
       }
}

int main()
{
    char str1[100],str2[100];
    printf("Enter first string ");
    scanf("%s",str1);
    printf("Enter second string ");
    scanf("%s",str2);
    for (int i = 0; str1[i]; i++)
        str1[i] = tolower(str1[i]);
    for (int i = 0; str2[i]; i++)
        str2[i] = tolower(str2[i]);
    int len1=strlen(str1);
    int len2=strlen(str2);
    int arr1[len1];
    int arr2[len2];
    if(len1!=len2)
    {
        printf("False");
        return 0;
    }
    int index1=0,index2=0;
    for(char ch='a';ch<='z';ch++)
    {
        int count1=0;
        int count2=0;
        for(int i=0;i<len1;i++)
        {
                if(str1[i]==ch)
                count1++;
                if(str2[i]==ch)
                count2++;
        }
        if(count1>0)
        arr1[index1++]=count1;
        if(count2>0)
        arr2[index2++]=count2;
    }
    if(index1!=index2)
    {
        printf("False");
        return 0;
    }

    //firstly sort array then proceed
    sort(arr1,index1);
    sort(arr2,index2);
    for(int i=0;i<index1;i++)
    {
        if(arr1[i]!=arr2[i])
        {
            printf("False");
            return 0;
        }
    }
    printf("True");
    return 0;
}

