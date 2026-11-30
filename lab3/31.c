#include<stdio.h>
int main()
{
    char str1[100],str2[100];
    int i=0,isequal=1;
    
    printf("enter first string : ");
    scanf(" %[^\n]",str1);
    printf("enter second string : ");
    scanf(" %[^\n]",str2);
    
    while(str1[i] !='\0' || str2[i]!='\0')
    {
        if(str1[i]!=str2[i])
        {
            isequal=0;
            break;

        }
        i++;
    }
    if(isequal)
    {
        printf("strings are equal");

    }
    else
    {
        printf("strings are not equal");
    }
}