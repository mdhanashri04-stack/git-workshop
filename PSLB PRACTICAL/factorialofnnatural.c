#include<stdio>
void main()
{
    int n,i,fact=1;
    clrscr();
    printf("Enter number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        fact*=i
    }
    printf("Factorial=%d\n",fact);
    getch();
}