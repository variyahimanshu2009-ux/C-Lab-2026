#include<stdio.h>
void swap(int *x,int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    printf("%d  %d ",*x,*y);
}
int main()
{
    int x,y;
    printf("enter the x number :\n");
    scanf("%d",&x);
    printf("enter the y number :\n");
    scanf("%d",&y);
    printf("after swaping\n");
    swap(&x,&y);
    return 0;
}
