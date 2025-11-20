//program in c to display the name of the month while taking the month from the user
#include<stdio.h>
int main()
{
	int i,z;
	printf("enter the month");
	scanf("%d", &z);
	printf("enter 1 for january,2 for febuary,3 for march");
	scanf("%d", &i);
	
	switch(i)
	{
		 case 1:
		 	z=1;
		 	printf("the month is january");
		 	break;
		 	
		case 2:
			z=2;
			printf("the month is febuary");
			break;
			
	   case 3:
	   	z=3;
	   	printf("the month is march");
	   	break;
	   	
	 default:
	 printf("you have entered incorrect option");
	}
	printf("the answer is %d",z);
	return 0;
    }
	

