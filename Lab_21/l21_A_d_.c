// Create structure student with name, percentage and age. Read data of 5 students using array of structure

#include<stdio.h>
struct student 
{
    char name[100];
    float perc;
    int age;
};

void main(){
    struct student s[5];

    for (int i=0;i<5;i++)
    {
        printf("\n ~~ enter %dst student detail \n\n",i+1);

        printf("Enter the name : ");
        gets(s[i].name);

        printf("Enter the age : ");
        scanf("%d",&s[i].age);

        printf("Enter the percentage : ");
        scanf("%f",&s[i].perc);
        getchar();
    }
    printf("\n\n");

    for (int i=0;i<5;i++)
    {
        printf("Name - %s\n",s[i].name);
        printf("Age - %d\n",s[i].age);
        printf("perentage - %f\n",s[i].perc);

        printf("\n\n");
    }
    
}