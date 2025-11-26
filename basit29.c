#include<stdio.h>
int main()
{
	int a=-1,b=1,c,i,r;
	printf("enter the value of r");
	scanf("%d",&r);
	for( i=1; i<=r; i++)
	{
		c = a + b;
		printf("%d ",c);
		a=b;
		b=c;
	} return 0;
}
