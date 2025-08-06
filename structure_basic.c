
#include<stdio.h>
struct student{
    char name[20];
    int id;
    int semester;
    float cgpa;
};
int main()
{
    struct student std[3] = {{"Fahmid",87,1,3.0},{"Rahim",89,1,3.0},{"Akib",7,1,3.0}};

    //std[0].semester = 2;
    int count = 7;

    for(int i=0;i<3;i++)
    {
        std[i].id = count++;

        printf("Student No = %d\n",i+1);
        printf("Name = %s\n",std[i].name);
        printf("ID = %d\n",std[i].id);
        printf("Semester = %d\n",std[i].semester);
        printf("Cgpa = %f\n\n",std[i].cgpa);
    }



    return 0;
}
