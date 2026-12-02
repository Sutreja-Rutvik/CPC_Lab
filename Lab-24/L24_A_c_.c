// 3. Calculate the sum of n numbers entered by the user using calloc().

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, sum = 0, *ptr;

    printf("Enter how many number : ");
    scanf("%d", &n);

    ptr = (int *)calloc(n , sizeof(int));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the number : ");
        scanf("%d", &ptr[i]);
        sum = sum + ptr[i];
    }

    printf("Sum = %d", sum);
    free(ptr);
}