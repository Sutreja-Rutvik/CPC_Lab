// Create, declare and initialize structure employee.

#include <stdio.h>
struct employe
{
    int id;
    char name[30];
    float salary;
};

void main()
{
    struct employe s;

    printf("Enter the employe id : ");
    scanf("%d", &s.id);

    getchar();

    printf("enter the employe name : ");
    gets(s.name);

    printf("enter the salary : ");
    scanf("%f", &s.salary);

    printf("\n Employee details : ");
    printf(" id = %d \n",s.id);
    printf(" name = %s \n",s.name);
    printf(" salary = %f",s.salary);
}

void details(){
    
}