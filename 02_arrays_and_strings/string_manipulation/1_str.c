#include<stdio.h>
#include<stdlib.h>

int main()
{
    /*----PRINT TEST----*/
    char str[] = "Hello world! This is the first array string.\n";
    char str1[] = {'H','e','l','l','o',' ','w','o','r','l','d','!','\n','\0'};
    
    for(int i=0; str[i]!='\0'; i++)
        printf("%c",str[i]);
    for(int i=0; str1[i]!='\0'; i++)
        printf("%c",str1[i]);
    
    /*----POINTER TEST----*/
    char str3[] = "Hello again by a pointer!\n";
    char *p;
    p = str3;
    while(*p!='\0')
    {
        printf("%c", *p);
        p++;
    }    

return EXIT_SUCCESS;
}
