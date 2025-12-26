#include <stdio.h>
int main()
{
    printf("Enter 10 names :");
    char names[10][100];
    for(int i=0;i<10;i++)
    {
        scanf("%s",names[i]);
    }
    int i,j,k;
    int count=0,cnt=0,alpha=0;
    int swap=0;
    for(i=0;i<10-1;i++)
    {
        swap=0;
        for(j=i+1;j<10;j++)
        {
            count=0;
            cnt=0;
            alpha=0;
            for(int k=0;names[i][k]!='\0'||names[j][k]!='\0';k++)
            {
                if(names[i][k]=='a'||names[i][k]=='e'||names[i][k]=='i'||names[i][k]=='o'||names[i][k]=='u'||
                   names[i][k]=='A'||names[i][k]=='E'||names[i][k]=='I'||names[i][k]=='O'||names[i][k]=='U')
                   count++;
                if(names[j][k]=='a'||names[j][k]=='e'||names[j][k]=='i'||names[j][k]=='o'||names[j][k]=='u'||
                   names[j][k]=='A'||names[j][k]=='I'||names[j][k]=='I'||names[j][k]=='O'||names[j][k]=='U')
                   cnt++;
            }
            if(count>cnt)
            {
                swap=1;
            }else if(cnt>count)
            {
                swap=0;
            }
            else{
                alpha =1;
            }
            if(swap)
            {
                for(k=0;names[i][k]!='\0'||names[j][k]!='\0';k++)
                {
                    char ch=names[i][k];
                    names[i][k]=names[j][k];
                    names[j][k]=ch;
                }
            }
            if(alpha)
            {
                swap=0;
                for(k=0;names[i][k]!='\0'&&names[j][k]!='\0';k++)
                {
                    if(names[i][k]>names[j][k])
                    {
                        swap=1;
                        break;
                    }else if(names[i][j]<names[j][k]){
                        swap=0;
                        break;
                    }
                }
                if(!swap&&names[i][k]!='\0'&&names[j][k]=='\0')
                swap=1;
                if(swap)
                {
                    for(k=0;names[i][k]!='\0'||names[j][k]!='\0';k++)
                    {
                        char ch=names[i][k];
                        names[i][k]=names[j][k];
                        names[j][k]=ch;
                    }
                }
            }
        }
    }
    printf("\nArranged in increasing order : \n");
    for(int i=0;i<10;i++)
    {
        printf("%s\n",names[i]);
    }
    return 0;
}