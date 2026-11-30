#include<stdio.h>
void prime(int n)
{
    int i,count=0;
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {
            count++;
        }

    }
    if(count==0)
    {
        printf("1");
    }
    else
    {
        printf("0");
    }
}
int main()
{

    int n;
    printf("enter thr number :\n");
    scanf("%d",&n);
    prime(n);
    return 0;


}