#include<stdio.h>
int main()
{
	int a[100];
	int n,i,x;
	printf("enter the size of arry");
	scanf("%d",&n);
	printf("enter the elements of arry");
	for(i = 0; i<=n-1; i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the elements to be checked");
	scanf("%d",&x);
	for( i=0; i<=n-1;i++)
	{ if( x== a[i])
	
	{	printf("found at %d ",i+1);
	return 0;
	}	
	}	
	 
	
		printf("not found");
	
	
	return 0;
}
