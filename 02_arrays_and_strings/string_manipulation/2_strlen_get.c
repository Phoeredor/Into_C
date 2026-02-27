#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define LENGTH 30
int main()
{
    char str[LENGTH];
    int len;
    printf("Enter your name: ");
    fgets(str, LENGTH, stdin);
    
    len = strlen(str);
    printf("Name: ");
    fputs(str, stdout);
    printf("Length = %d\n", len);

return EXIT_SUCCESS;
}
