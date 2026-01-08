#include<stdio.h>
int main()
{
    int num,number,remain,sum=0;
    printf("Enter Number = ");
    scanf("%d",&num);

    number=num;
    while(number!=0){
     remain=number%10;
     sum=sum*10+remain;
     number=number/10;
    } printf("%d",sum);
    

    return 0;
}