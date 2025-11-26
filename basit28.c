#include<stdio.h>
int main()
{
	int i,n,z=1;
	printf("enter the value of n");
	scanf("%d",&n);
	for( i=1; i<=n; i++)
	{
		z = pow(2,i);
		printf("%d ",z);
	} return 0;
}
