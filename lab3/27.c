#include<stdio.h>
struct student{
    int roll;
    char name[50];
    int marks;
};

void filter(struct student s[], int count)
{
    for(int i=0;i<count;i++)
    {
        if(s[i].marks>500)
        {
            printf("roll %d name %s mark %d ",s[i].roll,s[i].name,s[i].marks);
        }
    }
}

int main()
{
    struct student students[10];
    for(int i=0;i<10;i++)
    {
        printf("enter detail for student %d(roll name marks ): ",i+1);
        scanf("%d %s %d ",&students[i].roll,students[i].name,&students[i].marks);
    }
    filter(students,10);
}