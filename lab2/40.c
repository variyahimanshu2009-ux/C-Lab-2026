#include<stdio.h>
int main()
{
    int n,sum=0;
    while(1){
    printf("enter number ");
    scanf("%d",&n);

    if(n>0){
        sum=sum+n;
    }
    else{
        break;
    }

    }   
    printf("sum is %d",sum);
}