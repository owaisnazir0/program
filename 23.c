//program in c to display fibonacci series
#include<stdio.h>
int main()
{
	 int n,i;long long int a=0 ,b=1;
	 long long c;
	 printf("enter the number of terms");
	 scanf("%d",&n);
	 
	  a=0;
	  b=1;
	  c=0;
	  printf("fibonacci series");
	  
	  for (i=1; i<=n-2; i++)
	  {
	  	 printf("%d",c);
	  	 
	  	  a=b;
	  	  b=c;
	  	  c=a+b;
	  	  
	  }
	  
}
