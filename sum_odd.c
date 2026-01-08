#include <stdio.h>
int main()
{
    int num, i,sum=0;
    printf("Enter Number = ");
    scanf("%d", &num);

    for (i = 0; num > i; i++)
    {
        i = i+1;
        sum=sum+i;
    }
    printf("%d ", sum);
    printf("\n");

    return 0;
}