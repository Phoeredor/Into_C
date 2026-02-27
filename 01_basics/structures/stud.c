#include<stdio.h>
#include<stdlib.h>

typedef struct student
{
    char name[20];
    int rollno;
    int marks[3];
}student;

int main()
{
    student s1[3];
    for(int i=0; i<3; i++)
    {
        printf("Student name:\n");
        scanf("%s", &s1[i].name[i]);
        printf("Rollno of %c:\n", s1[i].name[i]);
        scanf("%d", &s1[i].rollno);
        printf("Marks of subj:\n");
        for(int j=0; j<3; j++)
            scanf("%d", &s1[i].marks[j]);
    }
    for(int i=0; i<3; i++)
    {    
        printf("Student %s ,", s1[i].name);
        printf("Rollno %d, ",s1[i].rollno);
        for(int j=0; j<3;j++)
            printf("Mark %d: %d \n",j+1, s1[i].marks[j]);

    }
    
return EXIT_SUCCESS;
}
