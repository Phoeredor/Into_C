#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE *fp;
    char str[50];
    fp = fopen("test_file.txt","w");
    if (!fp) 
    { 
    perror("fopen"); 
    return EXIT_FAILURE; 
    }
    fprintf(fp, "amblimbè zigulè zigulè!\n");
    fclose(fp);
    
    fp = fopen("test_file.txt", "r");
    if (!fp) 
    { 
    perror("fopen"); 
    return EXIT_FAILURE; 
    }
    if (fgets(str, sizeof(str), fp) != NULL)
        printf("%s", str);
    fclose(fp);
return EXIT_SUCCESS;
}
