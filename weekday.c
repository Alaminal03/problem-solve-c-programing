#include<stdio.h>
int main ()
{
    int day;
    printf("Select day = 1 2 3 4 5 6 7");
    printf("\nEnter your choice = ");
    scanf("%d",&day);


    switch (day)
    {
   
    case 1:
        printf("Sunday");
         break;

    case 2:
        printf("Monday");
        break;

    case 3:
        printf("Tuesday");
        break;

    case 4:
        printf("Wednesday");
        break;

    case 5:
        printf("Thursday");
        break;

    case 6:
        printf("Friday");
        break;

    case 7:
        printf("Saturday");
        break;

    default:
        printf("Error");
        break;
    }


    return 0;
}