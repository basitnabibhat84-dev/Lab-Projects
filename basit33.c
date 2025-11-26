#include<stdio.h>
int main()
{ float n,i,x=1;
	printf("enter the value of n");
	scanf("%f",&n);
	
	for(i = 1; i <= n; i= i+2)
   { 	x =( 1/i );
		printf("%f, ",x);	
	
	}
	 return 0;
}
