#include<stdio.h>
void main()
{
    int marks;
    clrscr();
    printf("Entere marks(0-100):");
    scanf("%d",&marks);
    if(marks>=90&&marks<=100)
    printf("Grade:A\n");
    else if(marks>=75)
    printf("Grade:B\n");
    else if (marks>=60)
    printf("Grade:C\n");
    else if(marks>=50)
    printf("Grade:D\n");
    else if(marks>=0)
    printf("Grade:Fail\n");
    else
    printf("Invalid Marks Entered!\n");
    getch();
}