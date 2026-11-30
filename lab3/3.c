#include<stdio.h>
int main()
{
    int a1[10],a2[10],temp;
     for(int i=0;i<10;i++)
    {
        printf("a%d is",i+1);
        scanf("%d",&a1[i]);
    }
    for(int i=0;i<10;i++)
    {
        printf("b%d is",i+1);
        scanf("%d",&a2[i]);
    }

    for(int i=0;i<10;i++)
    {
        temp=a1[i];
        a1[i]=a2[i];
        a2[i]=temp;
    }

    printf("after swapping\n");
     for(int i=0;i<10;i++)
    {
        printf("a%d is ",i+1);
        printf("%d\n",a1[i]);
    }
    for(int i=0;i<10;i++)
    {
        printf("b%d is ",i+1);
        printf("%d\n",a2[i]);
    }
}