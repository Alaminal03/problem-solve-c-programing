#include<stdio.h>
int main (){
int num;
printf("Enter Number = ");
scanf("%d",&num);

if(num%4==0){
    printf("Leap Year");
} 
else if (num%400==0){
    printf("Leap Year");
} 
else if (num%100==0){
    printf("Leap Year");
} 
else printf("Not Leap Year");

    return 0;
}