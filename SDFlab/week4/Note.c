# include<stdio.h>
int main()
{
int amt;
printf("Enter amount : ");
scanf("%d"
,&amt);
int amount=amt;
int note=0,note1=0,note2=0,note3=0,note4=0,note5=0,note6=0,note7=0;
if(amt>=500)
{
note=amt/500;
amt=amt-(note*500);
}
{
if(amt>=100)
note1=amt/100;
amt=amt-(note1*100);
}
{
if(amt>=50)
note2=amt/50;
amt=amt-(note2*50);
}
{
if(amt>=20)
note3=amt/20;
amt=amt-(note3*20);
}
{
if(amt>=10)
note4=amt/10;
amt=amt-(note4*10);
}if(amt>=5)
{
note5=amt/5;
amt=amt-(note5*5);
}
{
if(amt>=2)
note6=amt/2;
amt=amt-(note6*2);
}
{
if(amt>=1)
note7=amt/1;
amt=amt-(note7*1);
}
printf("For your Amount : %d\n "
,amount);
printf("500: %d     100: %d     50: %d      20: %d      10: %d      5: %d       2: %d       1: %d \n"
,note,
note1,note2,note3,note4,note5,note6,note7);
return 0;
}
