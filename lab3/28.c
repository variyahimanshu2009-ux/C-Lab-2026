#include<stdio.h>
int main()
{
    char str[100];
    int i=0;
    printf("enter the string \n");
    scanf(" %99[^\n],str");
    while(str[i]!='\0')
    {
        i++;
    }
    printf("length of string %d",i);
}