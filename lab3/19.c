#include<stdio.h>
void fib(int n)
{
    int i;
  int a=0,b=1,c;
 
  for(i=1;i<=n;i++) 
  {
    printf("%d ",a);
    c=a+b;
    a=b;
    b=c;
  } 
}
int main()
{

    int n;
    printf("enter thr number :\n");
    scanf("%d",&n);
    fib(n);
    return 0;


}