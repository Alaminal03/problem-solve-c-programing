#include<stdio.h>
int main()
{
    int num;
    printf("Enter Number = ");
    scanf("%d",&num);

    switch ((num>0)-(num<0))
    {
    case 1:
      
        printf("positive");

        break;

    case -1:

        printf("negative");

        break;

    case 0:

        printf("Zero");

        break;
    }



    return 0;
}