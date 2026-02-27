#include<stdio.h>
#include<stdlib.h>

int main()
{
	int n;
	printf("The even Numbers are:\n");
	for(n=1;n<=100;n++)
	{
		if(n%2!=0)
		continue;
		printf("%d\n", n);
	}
return EXIT_SUCCESS;
}