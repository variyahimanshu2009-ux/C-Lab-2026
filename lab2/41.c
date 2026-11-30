#include<stdio.h>
int main()
{
    int n; 
    int i;
    printf("enter the number ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%i!=0)
        {
            continue;
        }
        else
        {
            printf("%d\n",i);
        }
    }
}