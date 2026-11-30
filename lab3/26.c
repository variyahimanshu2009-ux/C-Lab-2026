#include<stdio.h>

int length(char str[])
{
    int i=0;
    while(str[i]!='\0')
    {
        i++;
    }
    return i;
}
int main()
{
    char str[200];
    printf("enter the text : \n");
    scanf(" %[^\n]",str);

    printf("length of text : %d",length(str));
}