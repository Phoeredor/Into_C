#include<stdio.h>
#include<stdlib.h>

int main()
{
	int n;
	printf("Enter an integer:\n");
	scanf("%d",&n);
	
	if (n%2==0)
		goto even;
	else
		goto odd;

	even:
		printf("The entered number is even");
		goto end;
	odd: 
		printf("The entered number is odd");
		goto end;
end:

return EXIT_SUCCESS;
}