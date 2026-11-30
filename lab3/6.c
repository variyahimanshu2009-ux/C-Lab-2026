#include<stdio.h>
int main()
{
    int a[10],i,n,temp;
    printf("enter the number of array : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("a%d is ",i+1);
        scanf("%d",&a[i]);
    
    }
    for(i=0;i<n/2;i++)
    {
     temp=a[i];
     a[i]=a[n-i-1];
     a[n-i-1]=temp; 
    }
     printf("reverse array \n");
    for(i=0;i<n;i++)
    {
        printf("a%d is ",i+1);
        printf("%d\n",a[i]);
    }
}