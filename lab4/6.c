#include<stdio.h>

int main()
{
    
    char s[100];
    int i,characters=0,words=0,inword=0;
    printf("enter a line : ");
    scanf(" %[^\n]",s);

    for(i=0;s[i]!=0;i++)
    {
       characters++;

       if(s[i] != ' ' )
      {
        if(inword==0)
        {
            words++;
            inword=1;
        }
      }
      else
      {
        inword=0;
      }
    }
    printf("total char =%d\n",characters);
    printf("total words=%d",words);

}