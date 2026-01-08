#include<stdio.h>
int main()
{
    char operator;
    float a,b;

    printf(" + - * / \n");
    printf("Press = ");
    scanf("%c", &operator);

    printf("Enter Two Number = ");
    scanf("%f%f", &a, &b);

    switch(operator)
    {
        case '+' : 
        printf("%.1f",a+b);
        break;

        case '-' :
        printf("%.1f",a-b);
        break;

        case '*' : 
        printf("%.1f",a*b);
        break;

        case '/' :
        printf("%.1f",a/b);
        break;

        default : printf("Invalid");
    } 
    return 0;
}