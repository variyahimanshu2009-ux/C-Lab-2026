#include<stdio.h>
int main()
{
    int n,i,j,k,l;
    printf("enter the line ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==j)
            {
                printf("1");
            }
            else{
                printf("0");
            }
        }
        printf("\n");
    }
}