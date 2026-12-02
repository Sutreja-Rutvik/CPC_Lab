// 1. Now modify the backlogs of any 1 student to 3 and store the data into file again and verify the data
//    stored into file by printing onto console.


// #include <stdio.h>
// struct student
// {
//     char name[50];
//     int roll;
//     int backlogs;
// };

// int main()
// {
//     struct student s[50];
//     FILE *fp;
//     int n = 0, i, r;

//     fp = fopen("student.txt", "r");

//     while (fscanf(fp, "%d %s %d", &s[n].roll, s[n].name, &s[n].backlogs) != EOF)
//     {
//         n++;
//     }
//     fclose(fp);

//     printf("Enter roll number to modify : ");
//     scanf("%d", &r);

//     for (i = 0; i < n; i++)
//     {
//         if (s[i].roll == r)
//         {
//             s[i].backlogs = 3;
//         }
//     }

//     fp = fopen("student.txt", "w");

//     for (i = 0; i < n; i++)
//     {
//         fprintf(fp, "%d %s %d\n", s[i].roll, s[i].name, s[i].backlogs);
//     }
//     fclose(fp);

//     fp = fopen("student.txt")

//     return 0;
// }