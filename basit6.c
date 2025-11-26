#include<stdio.h>
int main()
{ int x,y;
printf("enter the two variables");
scanf("%d %d",&x,&y);
printf("enter thevariables before swap");
 
 x=x+y;
 y=x-y;
 x=x-y;
 printf("%d %d",x,y);
 return 0;
 

}
