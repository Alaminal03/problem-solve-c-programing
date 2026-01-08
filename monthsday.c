#include<stdio.h>
int main ()
{
    int day;
    printf("1.January\n2.February\n3.March\n4.April\n5.May\n6.June\n7.July\n8.Augus\n9.September\n10.October\n11.November\n12.December ");
    printf("\nSelect your month = ");
    scanf("%d",&day);


    switch (day)
        
        {
        case 1:
            printf("January - 31 days");
            break;

        case 2:
            printf("February - 28 days (29 in a leap year) ");
            break;

        case 3:
            printf("March - 31 days ");
            break;

        case 4:
            printf("April - 30 days ");
            break;

        case 5:
            printf("May - 31 days ");
            break;

        case 6:
            printf("June - 30 days ");
            break;

        case 7:
            printf("July - 31 days ");
            break;

        case 8:
            printf("August - 31 days ");
            break;

        case 9:
            printf("September - 30 days ");
            break;

        case 10:
            printf("October - 31 days ");
            break;

        case 11:
            printf("November - 30 days ");
            break;

        case 12:
            printf("December - 31 days ");
            break;
        default:
            printf("Error");
            break;
        }

    return 0;
}