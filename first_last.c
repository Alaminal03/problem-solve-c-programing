#include <stdio.h>
int main()
{
    int first, last, num;
    printf("Enter Number = ");
    scanf("%d", &num);

    first = num;
    while (first >= 10)
    {
        first = first / 10;
    }

    last = num % 10;

    printf("First = %d\n", first);
    printf("Last = %d", last);

    return 0;
}