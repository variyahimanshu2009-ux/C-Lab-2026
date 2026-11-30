#include<stdio.h>
int main()
{
    int i,j,sum,a[3][3];
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("a[%d][%d] = ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        sum=0;
        for(j=0;j<3;j++)
        {
            
            sum=sum+a[i][j];
            
        }
         printf("sum of %d row is %d \n",i+1,sum);
    }
}
    
    