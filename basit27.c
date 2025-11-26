#include<stdio.h>
int main()
{
	int i,n,flag = 1;
	printf("enter the value of n");
	scanf("%d",&n);
	for( i = 2; i < n; i++)
	{
		if ( n % i == 0)
		{
        	flag = 0;
        	break;
		}
	}
	if ( flag == 1)
	
	printf(" %d is a prime number",n);
		
	else 
	printf("the number is not prime",n);
	
	return 0;
}
