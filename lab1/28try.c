#include<stdio.h>
#include<math.h>

int main()

{
    int n,temp,temp1,sum=0;
    printf("\nEnter No.: ");
    scanf("%d", &n);
    temp=n;
    temp1=n;
    int r,digits=0;
    while(n!=0)
    {
        r=n%10;
        n=n-r;
        n=n/10;
        digits+=1;
    }

    while(temp!=0)
    {
        r=temp%10;
        sum=sum+pow(r,digits);
        temp=temp-r;
        temp=temp/10;
    }

    if(temp1==sum)
    {
        printf("\nArmstrong No.");
    }
    else
    {
        printf("\nNot Armstrong No.");
    }
    return 0;

}