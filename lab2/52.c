#include<stdio.h>
int main()
{
    int num[10];
    int sum=0;
    printf("enter the 10 number : \n");
    for(int i=1;i<=10;i++)
    {
        printf("enter the %d number : ",i);
        scanf("%d",&num[i]);
        
    }
    for(int i=1;i<=10;i++)
    {
        sum=sum+num[i];
    }
    printf("sum is %d",sum);

}