#include<stdio.h>
int main()
{
    int n;
    printf("enter the unit ");
    scanf("%d",&n);
   float b;
    if(n<=200)
    {
     b=0.5*n;
     printf("your light bill %f",b);
    }
    else if(n>200 && n<=400)
    {
     b=100+((n-200)*0.65);
     printf("your light bill %f",b);
    }
    else if(n>400 && n<=600)
    {
        b=230+((n-400)*0.80);
        printf("your light bill %f",b);
    }
    else if(n>600)
    {
        b=425+((n-600)*0.125);
        printf("your light bill %f",b);
    }
}