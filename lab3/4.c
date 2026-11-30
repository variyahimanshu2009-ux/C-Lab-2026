#include<stdio.h>
int main()
{
    int a[10],i,n,j,temp;
    printf("enter the number of array ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("a%d is ",i+1);
        scanf("%d",&a[i]);
    }
    
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            
        }
    }
    printf("sorted array \n");
    for(i=0;i<n;i++)
    {
        printf("a%d is ",i+1);
        printf("%d\n",a[i]);
    }
}

