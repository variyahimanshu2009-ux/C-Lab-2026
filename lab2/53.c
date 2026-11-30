#include<stdio.h>
int main()
{
    int num[10];
    int sum=0,i;
    printf("enter the 10 number : \n");
    for( i=0;i<10;i++)
    {
        printf("enter the %d number : ",i+1);
        scanf("%d",&num[i]);

    }
    int sumeven =0;
    int sumodd =0;
    printf("even is :\n");
    for(i=0;i<10;i++)
    {
        if(num[i]%2==0)
        {
            sumeven+=1;
        }
    }
    printf("even number is :%d\n",sumeven);
printf("odd is :\n");
    for(i=0;i<10;i++)
    {
        if(num[i]%2!=0)
        {
            sumodd+=1;
        }
    }
    printf("odd num  is :%d\n",sumodd);
}