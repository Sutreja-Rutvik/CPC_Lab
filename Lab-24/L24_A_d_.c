// 4. Allocate dynamic memory for structure variable.

#include <stdio.h>
#include <stdlib.h>
struct student
{
    int rollno;
    char name[50];
};

int main()
{
    struct student *ptr;

    ptr = (struct student *)malloc(sizeof(struct student));

    printf("enter the rollnumber : ");
    scanf("%d", &ptr->rollno);

    printf("Enter the name : ");
    scanf(" %s", &ptr->name);

    printf("\n\n  student detail : \n");

    printf("\n Name - %s", ptr->name);
    printf("\n Roll No. - %d", ptr->rollno);

    free(ptr);
}
