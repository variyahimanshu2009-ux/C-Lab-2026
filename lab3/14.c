#include<stdio.h>
int main()
{
    int a[100],i,n,occ,count=0;
    printf("enter the element number of array :");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("a%d is",i+1);
        scanf("%d",&a[i]);
    }
    printf("enter the occurance :");
    scanf("%d",&occ);

    for(i=0;i<n;i++)
    {
        if(a[i]==occ)
        {
          count++;
         
        }
    }
   printf("occurance of %d is %d",occ,count);
}