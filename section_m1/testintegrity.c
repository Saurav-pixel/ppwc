#include<stdio.h>
void main()
{
int a=1,i=0;
while(i!=-999)
{
printf("bye");
switch(a)
{
case 1:{
system("./add");
break;
}
case 2:{
system("./subtract");
break;
}
default:
{
printf("wrong choice");
break;
}}
printf("enter choice");
scanf("%d",&a);
printf("stop at -999");
scanf(%d",&i);
if(i==-999)
break;
}
}
