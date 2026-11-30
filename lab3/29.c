#include<stdio.h>
int main()
{
    char a[100], b[100];
int i=0;
printf("enter a=");
scanf(" %[^\n]",a);

while(a[i]!='\0')
{
    b[i]=a[i];
    i++;
}
b[i]='\0';

printf("copied string %s\n",b);
}