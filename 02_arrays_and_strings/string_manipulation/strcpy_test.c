#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define LENGTH 40

int main()
{   
    char phrase1[]="Hello world! This is a C program, enjoy!\n";
    char phrase2[LENGTH];
    strcpy(phrase2, phrase1);
    for(int i=0; i<LENGTH; i++)
        printf("%c", phrase2[i]);
    printf("\n");
    printf("%s\n", phrase2);

return EXIT_SUCCESS;
}
