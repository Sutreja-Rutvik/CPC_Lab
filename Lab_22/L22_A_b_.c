// 2. Count chars, spaces, tabs and new lines in a file.

#include <stdio.h>
int main()
{

    FILE *fp;
    char ch;
    int ln = 0, chars = 0, space = 0, tabs = 0;
    fp = fopen("text.txt", "r");
    ch = fgetc(fp);

    while (ch != EOF)
    {
        if (ch == '\n')
        {
            ln++;
        }
        else if (ch == '\t')
        {
            tabs++;
        }
        else if (ch == ' ')
        {
            space++;
        }
        else
        {
            chars++;
        }
        ch = fgetc(fp);
    }
    printf("Total line = %d \n", ln);
    printf("Total tabs = %d \n", tabs);
    printf("Total space = %d \n", space);
    printf("Total character = %d \n", chars);

    fclose(fp);

    return 0;
}