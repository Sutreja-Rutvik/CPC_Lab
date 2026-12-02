#include<stdio.h>
struct student
{
    char name[20];
    int rollno;
    float cpi;
};
int main(){
    struct student *stdptr,std1;
    stdptr = &std1;

    printf("Enter the student name : ");
    gets(stdptr->name);

    printf("Enter the roll num : ");
    scanf("%d",&stdptr->rollno);

    printf("Enter the cpi \n\n: ");
    scanf("%f",&stdptr->cpi);

    printf("name =  %s\n",stdptr->name);
    printf("Roll No. =  %d\n",stdptr->rollno);
    printf("CPI =  %f\n",stdptr->cpi);
}