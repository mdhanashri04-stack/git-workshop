#include <stdio.h>
void main()
{
    int a,b,temp;
    clrscr();
    printf("Enter two integers:");
    scanf("%d %d",&a,&b);
    while(b!=0)
    {
        temp=b;
        b=a%b;
        a=temp;
    }
    printf("GCD=%d\n",a);
    getch();
}