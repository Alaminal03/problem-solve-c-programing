#include<stdio.h>
int main(){

int num;
printf("Enter Number = ");
scanf("%d",&num);

if(num>=80){
    printf("Grade : A+");
} else if(70<=num){
    printf("Grade : A");
} else if (60<=num){
    printf("A-");
} else if(50<=num){
    printf("Grade : B");
} else if(40<=num){
    printf("Grade : B-");
} else if (33<=num){
    printf("Grade : C");
} else printf("Fail");

    return 0;
}