// 1. Create, open and close a file.

#include <stdio.h>
int main()
{
    FILE *fp;

    fp = fopen("text.txt", "w");

    printf("File created succssfully");

    fclose(fp);

    return 0;
}