// 1. Read a data into Student structure(roll number, name and backlogs) and store the data in to student.txt
//     file.Now open a file in read mode and find out a students’ roll number who has more than 5 backlogs.

#include <stdio.h>
struct student
{
    char name[50];
    int roll;
    int backlogs;
};

int main()
{
    struct student s;
    FILE *fp;
    int n, i;

    fp = fopen("student.txt", "w");

    printf("Enter Number of Student : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("\n Enter roll , name and backlogs : ");
        scanf("%d %s %d" , &s.roll , s.name , &s.backlogs);

        fprintf(fp, "%d %s %d \n", s.roll , s.name , s.backlogs);
    }

    fclose(fp);

    fp = fopen("student.txt","r");

    printf("Student who have more than 5 backlogs : ");

    while (fscanf(fp, "%d %s %d \n",&s.roll , s.name , &s.backlogs) != EOF)
    {
        if (s.backlogs > 5)
        {
            printf(" \n Roll Number : %d \n",s.roll);
        }
    }
    fclose(fp);
    return 0;
}