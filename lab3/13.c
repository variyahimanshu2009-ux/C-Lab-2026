#include<stdio.h>
int main()
{
    int a[100],i,n,key,found=0;
    printf("enter the element number of array :");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("a%d is",i+1);
        scanf("%d",&a[i]);
    }
    printf("enter the key :");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            found=1;
         printf("key is found at %d ",i+1);
        }
    }
    if(found==0)
    {
        printf("key is not found ");
    }

}