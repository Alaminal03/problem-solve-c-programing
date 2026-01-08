#include<stdio.h>
int main()
{
    char vowel;
    printf("Check vowel or consonant (Capital letter)\n");
    printf("Enter = ");
    scanf("%c",&vowel);

    switch (vowel)
    {
    case 'A':
        printf("Vowel");
        break;

    case 'E':
        printf("Vowel");
        break;

    case 'I':
        printf("Vowel");
        break;

    case 'O':
        printf("Vowel");
        break;

    case 'U':
        printf("Vowel");
        break;

    default:
        printf("Consonant");
         break;
    }

        return 0;
}