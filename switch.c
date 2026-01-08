#include<stdio.h>
int main()
{
float number1,number2;
char calculator;

printf("1.Addition \n2.subtraction \n3.Division \n4.Multiplication\n");
printf("\nEnter your choice = ");
    scanf(" %c", &calculator);

printf("Enter number = ");
scanf("%f %f", &number1,&number2);


switch (calculator)
{
case '1' :
    printf("%.1f+%.1f=%.1f",number1,number2,number1+number2);
    break;

case '2':
    printf("%.1f-%.1f=%.1f", number1, number2, number1 - number2);
    break;

case '3':
    printf("%.1f*%.1f=%.1f", number1, number2, number1 * number2);
    break;

case '4':
    if (number2 != 0)
        printf("%.1f / %.1f = %.1f\n", number1, number2, number1 / number2);
    else
        printf("Error");
    break;

    default: printf("Invalid");
}


    return 0;
}