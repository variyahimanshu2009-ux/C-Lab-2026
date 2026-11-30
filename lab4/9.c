#include<stdio.h>
#include<string.h>

int main()
{
    char str[100],old,new;

     printf("enter a line : ");
    scanf(" %[^\n]",str);

    printf("enter the old\n");
    scanf(" %c",&old);

    printf("enter the new \n");
    scanf(" %c",&new);

    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]==old)
        {
            str[i]=new;
        }
    }

    printf("new string is %s",str);
}