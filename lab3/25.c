#include<stdio.h>

void checkvowel(char ch)
{
    if(ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'|| ch=='u' )
    {
        printf("%c is vowel",ch);
    }
    else
    {
        printf("%c is not vowel",ch);
    }
}

int main()
{
    char ch;
    printf("enter the character : \n");
    scanf("%c",&ch);
    checkvowel(ch);
}