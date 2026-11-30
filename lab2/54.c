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
    int countp =0;
    int countn=0;
    int count0=0;
    for(i=0;i<10;i++)
    {
        if(num[i]>0)
        {
            countp+=1;
        }
        if(num[i]<0)
        {
            countn+=1;
        }
        else{
            count0+=1;
        }
    }
    printf("positive number : %d  negative number : %d  zero : %d",countp,countn,count0);
    
}