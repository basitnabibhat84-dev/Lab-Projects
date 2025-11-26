#include<stdio.h>
int main()
{
	int a[100];
	int n,i;
	printf("enter the size of arry");
	scanf("%d",&n);
	printf("enter the elements of arry");
	for(i = 0; i<=n-1; i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the elements of the arrar are");
	for( i=0; i<=n-1;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
