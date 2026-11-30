#include<stdio.h>
int fact(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
     fact=fact*i;
    }
    return fact;
}
void ncr(int n,int r)
{
    int ncr;
    ncr=(fact(n)/(fact(r)*fact(n-r)));
    printf("%dc%d is %d",n,r,ncr);
}
int main()
{

    int r,n;
    printf("enter thr n :\n");
    scanf("%d",&n);
    printf("enter thr r :\n");
    scanf("%d",&r);
    ncr(n,r);
    return 0;


}