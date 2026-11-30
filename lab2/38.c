#include<stdio.h>
int main()
{
    int n;
    printf("enter number that you want to exceed your series ");
    scanf("%d",&n);
    int a;
    for(int i=1;i <=n;i++)
    {
       a=i*i;
       printf("%d\n",a);
       

    }
}