#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE *fp;
    fp = fopen("file.txt","r");
    
    /*if(!fp)
    {
        perror("fopen");
        return EXIT_FAILURE;
    }*/
    
    if(fp==NULL)
    {
        printf("Error in opening file!\n");
        return EXIT_FAILURE;
    }
    
    fclose(fp);

return EXIT_SUCCESS;
}
