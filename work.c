#include<stdio.h>
#include<stdlib.h>
#include"array.h"

int main ()
{
    int array[100],choise = 0,length = 0,pos=0;
   while(1)
{

    printf("\n--------------Select Operation----------------");
    printf("\n------1 = Insertion at last position----------");
    printf("\n------2 = Insertion at specific position-----");
    printf("\n------3 = Delete from last position----------");
    printf("\n------4 = Delete Specific position-----------");
    printf("\n------5 = Traversing the array---------------");
    printf("\n------6 = Linear Search for an Item----------");
    printf("\n------7 = Sorting asc or dsc-----------------");
    printf("\n------8 = Merging A1 and A2------------------");
    printf("\n------9 = Display----------------------------");
    printf("\n-----10 = Exit-------------------------------");
    printf("\n---------------------------------------------");

    printf("\nEnter Your Choice = ");
    scanf("%d",&choise);

    switch(choise)
    {
        case 0:
        exit(0);
        break;

        case 1:
        printf("\n------Your Choise = 1 -------");
        printf("\n------1 = Insertion at last position----------");
        length = insert_last(array,length);
        break;

        case 2:
            printf("\n------Your Choise = 2 -------");
            printf("\n------2 = Insertion at specific position-----");
            printf("\nEnter the position");
            scanf("%d",&pos);

            if(pos>=0&&pos<length)
            {
                length = insert_specific(array,length,pos);
            }
            else if(pos==-1||pos==length)
            {
                length = insert_last(array,length);
            }
            else
            {
                printf("Wrong Position");
            }

            length = insert_specific(array, length,pos);
            break;

        case 9:
            printf("\n------Your Choise = 9 -------");
            printf("\n------Display----------");
            display_array(array, length);
            break;

        default:
            break;
        }

 }


    return 0;
}