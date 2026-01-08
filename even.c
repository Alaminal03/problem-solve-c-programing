#include <stdio.h>
int main()
{
    int num, i, a = 0;
    printf("Enter Number = ");
    scanf("%d", &num);

    for (i = 1; num > i; i++)
    {
        i = i + 1;
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}