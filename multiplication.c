#include <stdio.h>
int main()
{
    int num, i, sum = 1;
    printf("Enter Number = ");
    scanf("%d", &num);

    for (i = 1; num >= i; i++)
    {
        i=i;
        sum = sum * i;
    }
    printf("%d ", sum);
    printf("\n");

    return 0;
}