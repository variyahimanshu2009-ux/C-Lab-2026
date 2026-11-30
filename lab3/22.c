#include<stdio.h>
int max(int arr[],int size){
    int max=arr[0];
    for(int i=0;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
  return max;

}
int main()
{
 int a1[100],n;
 printf("enter the size of array : \n");
 scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("a%d is",i+1);
        scanf("%d",&a1[i]);
    }
    printf("max is %d ",max(a1,n));
    return 0;



}