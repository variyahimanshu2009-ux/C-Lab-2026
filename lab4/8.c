#include<stdio.h>
#include<string.h>

int main()
{
    char s[100];
    int i=0,n,flag=1;

    
     printf("enter a line : ");
    scanf(" %[^\n]",s);

    n=strlen(s);

    while(s[i]!='\0')
    {
        if(s[i] != s[i-n-1])
        {
            flag=0;
            break;
        }
        i++;
    }
    if(flag=1)
    {
        printf("strng is palindrom");
    }
    else{
        printf("strng is not  palindrom");
    }
    
}