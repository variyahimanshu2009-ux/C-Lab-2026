#include<stdio.h>
void evenorodd(int n)
{
    if(n%2==0)
    {
        printf("%d is even \n",n);
    }
    else{
        printf("%d is odd\n",n);
    }
}
int main()
{
  int n;
  printf("enter the number : ");
  scanf("%d",&n);
  evenorodd(n);  
}