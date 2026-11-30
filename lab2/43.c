#include<stdio.h>
int main()
{
    int n;
    printf("enter the amount of goods ");
    scanf("%d",&n);
float com;
    if(n<500)
    {
     com=n*0.15;
     printf("%f",com);
    }
    else if(n>500 && n<2000)
    {
        com=35 + ((n-500)*0.35);
        printf("commision is %f",com);
    }
    else if(n>2000 && n<5000)
    {
        com=185 + ((n-2000)*0.12);   
        printf("commision is %f",com);
    }
    else if(n>5000)
    {
        com=n*0.125;
        printf("commision is %f",com);
    }
}