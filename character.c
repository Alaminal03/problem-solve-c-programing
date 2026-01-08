#include<stdio.h>
int main()
{
    char character;
    printf("Enter Your Character = ");
    scanf(" %c", &character);
    
    if (character>='A'){
        if (character<='Z'){
            printf("uppercase");
        }
    }
    if (character>='a'){
         if (character<='z'){
            printf("lowercae");
         }
    }

    if (character >= '0'){
        if (character <= '9')
        {
            printf("Not character");
        }
    }
    
    else { printf("symbol");}

        return 0;
}