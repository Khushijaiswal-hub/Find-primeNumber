//switch case
#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int n;
printf("enter your number= ");
scanf("%d",&n);
for(int a=2;a<n;a++){
int j=4;
for(int b;b<a;b++)
{
if(a%b==0)
{
j=0;
}}
if(j==4){
printf("%d",a);
}
}
getch();
}
