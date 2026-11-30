#include<stdio.h>
int main()
{
    int n[100],a;
    printf("how much number you will print : \n");
    scanf("%d",&a);

    if(a<2)
    {
        printf("enter morw than 2 or 2 number ");
    }
    for(int i=1;i<=a;i++)
    {
        printf("enter %d number :",i);
        scanf("%d",&n[i-1]);
    }
    int fmax,smax;
    if(n[0]>n[1])
    {
        fmax=n[0];
        smax=n[1];
    }else{
        fmax=n[1];
        fmax=n[0];
    }

    for(int i=2;i<a;i++)
    {
        if(n[i]>fmax)
        {
            smax=fmax;
            fmax=n[i];
        }
        else if(n[i]>smax)
        {
            smax=n[i];
        }
    }
    printf("maxium number is %d",fmax);
    printf("second max number is %d",smax);
}