//program in c to display the contents of an integer
#include<stdio.h>
int main()
{
	int arr[5];
	int i;
	//input elements from the user
	printf("enter 5 elements of the array:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",arr[i]);
	}
	//display the elements of the array
	printf("the contents of the array are:\n");
	for(i=0;i<5;i++)
	{
		printf("%d",arr[i]);
	}
	return 0;	
	
}

