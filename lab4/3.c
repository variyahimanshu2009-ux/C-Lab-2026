#include<stdio.h>
#include<string.h>

int main()
{
    char s[100];
    int i=0,flag=0;
    printf("enter the string : ");
    scanf("%[^\n]", s);

    while(s[i]!='\0')
    {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
        {
           flag=1;
        }
        i++;
    }
     if(flag==1)
     {
            printf("vowel is  present in string");
        }
    else{
        printf("vowel is not present");
    }
}