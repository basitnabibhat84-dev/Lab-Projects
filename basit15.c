#include<stdio.h>
int main()
{
	int y;
	printf("enter the year");
	scanf("%d", &y);
	if ( (y % 4== 0 && y % 100 != 0)||(y % 400 == 0))
	printf("%d is a leep year", y);
	else
	printf("%d is a solar year",y);
return 0;
}
