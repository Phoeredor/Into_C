#include<stdlib.h>
#include<stdio.h>

double max();
int eq(void);
int main()
{	
	double a, b, s=0;
	printf("Insert two numbers:\n");
	scanf("%lf %lf", &a, &b);
	if(a==b)
	eq();
   else 
   {
	   s=max(a,b);
	   printf("The highest number is: %.3lf",s);
   }
return EXIT_SUCCESS; 
}

double max(double x, double y)
{
	if (x>y)
	return x;
	else
	return y;		
}
int eq(void)
{
   printf("The numbers are equal!");
   return EXIT_SUCCESS;
}