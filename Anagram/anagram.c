#include<stdio.h>
#include<string.h>
int main()
{
    char fir_word[100];
    char sec_word[100];
    printf("Enter first word :");
    fgets(fir_word,100,stdin);
    printf("Enter second word :");
    fgets(sec_word,100,stdin);
    int len1=strlen(fir_word);
    int len2=strlen(sec_word);
    if(len1==len2)
    {
       for(int i=0;i<len1;i++)
      {
        char ch1,ch2;
        int count1=0,count2=0;
         for(int k=0;k<len1;k++)
         {
            ch1=fir_word[k];
            for(int l=0;l<len1;l++)
            {
                if(fir_word[l]==ch1)
                {
                    count1++;
                }
            }
            for(int j=0;j<len1;j++)
            {
            
                if(sec_word[j]==ch1)
                {
                    count2++;
                }
            
             }
         }
        if(count1!=count2)
            {
            //printf("Given strings are not Anagram.\n");
            printf("false");
            return 0;
            }
        if(i==len1-1)
        {
            //printf("Given strings are Anagram.\n");
            printf("true");
        }
      
    }
      
   }else{
    printf("Given strings are not Anagram.");
    printf("false");
   }
   return 0;
}