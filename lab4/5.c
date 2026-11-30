#include<stdio.h>
#include<ctype.h>

int main()
{
    char str[200];
    int i,lower=0,upper=0,digit=0,special=0;

    printf("enter a line :");
    scanf("%[^\n]",str);
    
    for (i=0;str[i]!='\0';i++)
    {
        if(islower(str[i]))
          lower++;


        else if(isupper(str[i]))
          upper++;

        else if(isdigit(str[i]))
          digit++;

        else if(isspace(str[i]))
          special++;

     }   

     printf("lowercase =%d\n",lower);
    printf("uppercase =%d\n",upper);
    printf("digit =%d\n",digit);
    printf("special =%d\n",special);

        
}