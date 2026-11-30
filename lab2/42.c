#include<stdio.h>
int main()
{
    int n;
    int i=2;
    printf("enter the number ");
    scanf("%d",&n);
    while(i<n)
    {
        if(n%i==0)
        {
            printf("composite number");
            break;
        }
       
       i++;
        
    }
    
    if(i==n)
    {
        printf("prime number ");
    }
}