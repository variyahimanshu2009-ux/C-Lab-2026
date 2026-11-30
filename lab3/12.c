#include<stdio.h>
int main()
{
    int i,j,k,sum,a[3][3],b[3][3],c[3][3];
    printf("enter first matrix\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("a[%d][%d] = ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter second matrix\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("b[%d][%d] = ",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            c[i][j]=0;
            for(k=0;k<3;k++)
            {
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }

    printf("enter multiplication matrix\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
           
             printf("c[%d][%d] = ",i,j);
            printf("%d\n",c[i][j]);
        }
    }
}