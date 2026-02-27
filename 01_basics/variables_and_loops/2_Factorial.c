//Factorial calculation using functions 
#include<stdio.h>
#include<stdlib.h>

//Function declaration
unsigned long long int factorial(int num);

int main()
{int s;
	printf("Enter an integer: ");
	scanf("%d", &s);
	s=factorial(s);
	printf("The factorial is %d",s);
	return EXIT_SUCCESS;
}

//factorial function definition
unsigned long long int factorial(int num)
{
	int i;
	unsigned long long int fact=1;
	for (i=1;i<=num;i++)
		fact*=i;
		
return fact;
}