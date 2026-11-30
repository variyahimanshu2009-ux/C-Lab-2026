#include<stdio.h>
int main()
{
    int n,i,j,k,l;
    printf("enter the line ");
    scanf("%d",&n);
    char ch='A';
    for(i=1;i<=n;i++)
    {
        

        for(j=1;j<=i;j++)
        {
            printf("%c",ch);
            
        }
        ch+=1;
        printf("\n");
    }
    
    
}

