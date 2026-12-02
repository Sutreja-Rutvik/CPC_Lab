// Demonstrate functions fprintf(), fscanf(), fputc(), fgetc(), fseek() and rewind().

// #include<stdio.h>
// void main(){
//     FILE *fp;
//     float cpi;
//     char name[50];
//     int age;

//     fp = fopen("text.txt","w+   ");

//     // fprintf()
//     fprintf(fp,"Darshan 19 8.5 \n");

//     // fputc()
//     fputc('A',fp);

//     // fseek()
//     fseek(fp,0,SEEK_SET);
//     // fscanf()
//     fscanf(fp, "%s %d %f",name,&age,&cpi);

//     printf("Name : %s \n",name);
//     printf("Age : %d \n",age);
//     printf("Cpi : %.2f \n",cpi);
//     fclose(fp);
// }

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    char name[20];
    int age;

    fp = fopen("test.txt", "w");

    fprintf(fp, "Darshan 597");
    fputc('\n', fp);
    fclose(fp);

    fp = fopen("test.txt", "r");

    fscanf(fp, "%s %d", name, &age);

    printf("Name = %s\n", name);
    printf("Age = %d\n", age);

    fseek(fp, 0, SEEK_SET);

    ch = fgetc(fp);
    printf("First character = %c\n", ch);

    rewind(fp);

    ch = fgetc(fp);
    printf("After rewind = %c\n", ch);

    fclose(fp);

    return 0;
}