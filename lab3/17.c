#include<stdio.h>
#include<math.h>
void armstrong(int n)
{
    int temp=n,digit=0,sumofd=0,rem;
    while(temp!=0)
    {
        temp=temp/10;
        digit++;
    }
    temp=n;
    while(temp!=0)
    {
        rem=temp%10;
        sumofd+=round(pow(rem,digit));
        temp=temp/10;
    }
    if(n==sumofd)
    {
        printf("%d is armstrong ",n);
    }
    else{
        printf("%d is not armstrong",n);
    }

}
int main()
{
    int n;
    printf("enter thr number :\n");
    scanf("%d",&n);
    armstrong(n);
    return 0;
}
