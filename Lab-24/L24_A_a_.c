// 1. Allocate and de-allocate memory for int, char and float variable at run time.

#include <stdio.h>
#include <stdlib.h>
void main()
{

    int *i;
    char *ch;
    float *f;

      i = (int *)malloc(  sizeof(int));
    ch = (char *)malloc(  sizeof(char));
    f = (float *)malloc(  sizeof(float));

    printf("Enter an integer : ");
    scanf("%d", i);

    printf("Enter an character : ");
    scanf(" %c", ch);

    printf("Enter an float : ");
    scanf("%f", f);

    printf("\n Integer : %d", *i);
    printf("\n Character : %c", *ch);
    printf("\n float : %f", *f);

    free(i);
    free(ch);
    free(f);
}