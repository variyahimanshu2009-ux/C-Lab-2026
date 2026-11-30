#include<stdio.h>
void palindrom(int n)
{
    int temp=n,rem,rev=0;
    while(temp!=0)
    {
        rem=temp%10;
        rev=rev*10+rem;
        temp=temp/10;
    }
    if(n==rev)
    {
        printf("%d is palindrom",n);
    }
    else
    {
        printf("%d is not palindrom",n);
    }
    
}
int main()
{
    int n;
    printf("enter thr number :\n");
    scanf("%d",&n);
    palindrom(n);
    return 0;
}