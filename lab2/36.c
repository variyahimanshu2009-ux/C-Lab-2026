#include<stdio.h>
int main()
{
    int i,j,n;
    printf("enter the line ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=0;j<i;j++)
        {
            printf("%c",'A'+j);//'A'=65
        }
        printf("\n");
    }

    
}