#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter Three Number = ");
scanf("%d %d %d",&a,&b,&c);

if((a<b) && (c<b)){
    printf("%d",b);
} else if((a>b) && (a>c)){
    printf("%d",a);
}
 else  printf("%d",c);


    return 0;
}