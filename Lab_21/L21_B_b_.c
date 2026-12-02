#include <stdio.h>
struct address
{
    char schnm[30];
    char city[30];
    int pincode;
};

struct student
{
    char name[30];
    int class;
    struct address add;
};

int main()
{
    struct student s;
    printf("Enter the school name : ");
    gets(s.add.schnm);

    printf("Enter the city : ");
    gets(s.add.city);

    printf("Enter the pincode : ");
    scanf("%d", &s.add.pincode);

    getchar();
    printf("Enter the student name : ");
    gets(s.name);

    printf("Enter the class : ");
    scanf("%d", &s.class);

    printf("\n\n000000000000\n");
    printf(" school name = %s\n", s.add.schnm);
    printf(" school name = %s\n", s.add.city);
    printf(" school name = %d\n", s.add.pincode);
    printf(" school name = %s\n", s.name);
    printf(" school name = %d\n", s.class);
}