#include<stdio.h>
int main()
{
    int a;
    printf("Enter Number = ");
    scanf("%d",&a);

    if(a%5==0){
       
        printf("divisible by 5");
    } else if(a%11==0){
        printf("divisible by 11");
    } else
        printf("Not divisible by 5 or 11");

    return 0;
}