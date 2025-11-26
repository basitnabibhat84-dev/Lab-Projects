#include<stdio.h>
int main()
{
	int n,i,j,x;
	printf("enter the value of n");
	scanf("%d",&n);
	for(i = 1; i <= 10; i++)
	{
		for(j = 1; j <= n; j)
		
		x = i * j;
		{
		printf("%d * %d = %d \n",i,j,x);
		
	}
	printf("\n");
	} return 0;
}
