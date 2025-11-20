//program in c to swap two integers
#include<stdio.h>
int main ()
{
	int x,y;
	printf("enter the two numbers");
	scanf("%d%d",&x,&y);
	printf("numbers before swapping are %f & %f",x &y);
	//swapping
	x=x+y;
	y=x-y;
	x=x-y;
	printf("numbers after swapping are %d & %d",x,y);
	return 0;
}
