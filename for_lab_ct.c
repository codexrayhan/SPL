
#include<stdio.h>


struct Student
{
    char name[100];
    char id[11];
    float age;
    float cgpa;
};

int main()
{
    struct Student s1[35];
    for(int i=0; i<3; i++)
    {
        fflush(stdin);
        gets(s1[i].name);
        fflush(stdin);
        gets(s1[i].id);
        scanf("%f",&s1[i].age);
        scanf("%f",&s1[i].cgpa);
    }
    char searchID[11];
    int index,flag=0;
    fflush(stdout);
    printf("Please enter student id: ");
    fflush(stdin);
    gets(searchID);
    for(int i=0; i<3; i++)
    {
        if(strcmp(s1[i].id,searchID)==0)
        {
            index=i;
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        printf("Name: ");
        puts(s1[index].name);
        printf("Student ID: ");
        puts(s1[index].id);
        printf("Age: ");
        printf("%f",s1[index].age);
        printf("CGPA: ");
        printf("%f",s1[index].cgpa);
    }
    else
        printf("Not Found");

    return 0;
}
