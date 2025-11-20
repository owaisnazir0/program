//program in c to display whether a number is prime or not
#include<stdio.h>
int main()
{
	int n,i;
	int flag=1;
	printf("enter the number to be checked");
	scanf("%d",&n);
	
	for (i=2; i<=n-1; i++)
	{
		 if (n%i==0)
		 {
		 	flag=0;
		 	break;
	}
		 	

		 		printf("the number is prime");
	
}
		
		   printf("the number is not prime");
		 
		 
		 
		 
		  

    
          return 0;
}
