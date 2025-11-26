#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	float r1,r2,D;
	
	printf("enter the values of a,b and c");
	scanf("%d %d %d ",&a,&b ,&c);
	D= b*b-4*a*c;
	if( D>0)
	{
		 r2=(-b+ sqrt(D))/(2*a);
		 	r1=(-b+ sqrt(D))/(2*a);
		 	printf(" the roots are real %f %f\n",r1,r2);
		 	
	
	if(D==0)
	
		r1=(-b)/(2*a);
			printf("the root %f\n",r1);
			
	
	if(D<0)
	
	printf("roots are imagenary\n");
	}
	return 0;
	
	
}
