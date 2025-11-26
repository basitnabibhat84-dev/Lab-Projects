#include<stdio.h>
int add  (int a,int b);

int main()
{ int a, b, c;
printf("enter the two integers"); 
scanf(" %d %d ", &a,&b);
c= add(a,b);
printf("the sum is %d",c);
}
   int add ( int a, int b)
{
  int c;
  c = a + b;
  return c;
}
