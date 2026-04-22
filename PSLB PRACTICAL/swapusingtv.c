#include<stdio.h>
void main()
{
    int a,b,temp;
    clrscr();
    printf("Enter two numbers a and b:");
    scanf("%d %d",&a,&b);
    printf("Before swaping a=%d and b=%d",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("After swapping a=%d and b=%d",a,b)
    getch();
}