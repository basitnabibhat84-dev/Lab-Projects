#include<stdio.h>
int main()
{
	int x,y,temp;
	printf("enter the two integers");
	scanf("%d %d", &x,&y);
	printf("enter the integers before swap");
	 temp=x;
	 x=y;
	 y=temp;
	 printf("%d %d",x,y);
	 return 0;
}
