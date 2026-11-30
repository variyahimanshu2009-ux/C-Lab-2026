#include<stdio.h>
int main()
{char str1[200],str2[100];
    int i=0,j=0;

    printf("enter first string : ");
    scanf(" %[^\n]",str1);
    
    printf("enter second string : ");
    scanf(" %[^\n]",str2);

    while(str1[i] !='\0')
    {
        i++;
    }
    while(str2[j]!='\0')
    {
        str1[i]=str2[j];
        i++;
        j++;

    }
    str1[i]='\0';

    printf("concatenated string %s\n ",str1);

}