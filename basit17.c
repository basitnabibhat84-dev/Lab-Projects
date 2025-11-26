#include<stdio.h>

int main()
{
	int i;
	printf("enter 1 for jan,2 for feb,3 for march");
	scanf("%d",&i);
	switch(i)
{
	case 1:
	printf("jan");
	break;
	case 2:
	printf(" feb");
	break;
	case 3:
	printf( " march");
	break;
 default:
		printf(" wrong key pressed");	
	break;
}
 return 0;
}
