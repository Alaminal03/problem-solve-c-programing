#include<stdio.h>
int main()
{
    int num,i,count=0;
    printf("Enter Any Number = ");
    scanf("%d",&num);

    if(num<=1)
    {
        count=1;
    }

    else
    {

    for(i=2;i<=num/2;i++){
        if(num%i==0)
        {
            count=1;
        }
    }

    }
    if(count==0)
    {printf("Prime Number");}
    else
    {printf("Not Prime Number");}

    return 0;
}