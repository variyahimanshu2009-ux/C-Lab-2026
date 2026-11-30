#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i;
     printf("enter a line : ");
    scanf(" %[^\n]",str);

    for(i=0;str[i]!='\0';i++)
    {
        printf("%c is %d\n",str[i],str[i]);
    }
}