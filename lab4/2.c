#include<stdio.h>
#include<string.h>

int main()
{
    char str[100]; char ch;

    printf("enter string :");
    scanf("%19s", str);

    printf("enter char : ");
    scanf("%c", &ch);

    if(strchr(str,ch) != NULL)
    {
        printf("character is present");

    }
    else
    {
        printf("character is not present");
    }
    return 0;
}