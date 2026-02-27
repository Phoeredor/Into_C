#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char str1[30];
    char str2[30];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    if(strcmp(str1, str2) == 0)
        printf("The strings are identical.\n");
    else
        printf("The strings are different.\n");

return EXIT_SUCCESS;
}
