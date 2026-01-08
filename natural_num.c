#include<stdio.h>

int main()
{
    int num,i;
    printf("Enter a Number = ");
    scanf("%d",&num);

    for(i=1;num>=i;i++)
    {
       i=i;
       printf("%d ",i);

    }printf("\n");



    return 0;
}