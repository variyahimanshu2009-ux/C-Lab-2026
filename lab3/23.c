#include<stdio.h>
void print(char name[],char writer[],int price)
{
    printf("enter the name of book: %s ",name);
    
    printf("enter the name of witer :%s",writer);
    
    printf("enter the price :%d",price);

}
int main()
{
    char name[100],writer[100];
    int price;
    printf("enter the name of book: \n");
    scanf("%s",name);
    printf("enter the name of witer : \n");
    scanf("%s",writer);
    printf("enter the price :\n");
    scanf("%d",&price);
    
    print(name,writer,price);
    return 0;

}