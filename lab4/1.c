#include<stdio.h>
#include<string.h>

void strrev(char *s){
    int i=0, j=strlen(s)-1;
    while(i<j){
        char t=s[i];
        s[i]=s[j];
        s[j]=t;
        i++; j--;
    }
}

int main()
{
    char str1[100],str2[100],str3[100];
    printf("enter first string : ");
    scanf(" %[^\n]",str1);
    
    printf("enter second string : ");
    scanf(" %[^\n]",str2);

    printf("enter third string : ");
    scanf(" %[^\n]",str3);
    
    printf("length=%d",strlen(str1));

    strcpy(str3,str1);
    printf("copied %s",str3);

    strcat(str1,str2);
    printf("concatinate %s",str1);

    printf("compare %d ",strcmp(str2,str3));

    strrev(str1);
    printf("str1 is %s",str1);
    
    
}