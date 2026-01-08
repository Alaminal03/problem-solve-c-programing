#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter side lengths = ");
scanf("%d %d %d",&a,&b,&c);

if(a+b>c){
    if(a+c>b){
        if(b+c>a){
            if(a==b)
            {
                if(b==c){
                    printf("Equilateral");
                }
            }  if(a==b)
            {
                 printf("Isosceles");   
            }
             if (b == a)
            {
                    printf("Isoscele");
            } 
             if (a==c)
                {
                    printf("Isoscele");
                }
        }
    }
}
else
    printf("Scalene");

return 0;
}

