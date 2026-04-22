#include<stdio.h>
void main()
{
    int n,i;
    int a=0,b=1,c;
    printf("Enter number of terms:");
    scanf("%d %d",a,b);
    for(i=3;i<=n;i++)
    {
        c=a+b;
        printf("%d",c);
        a=b;
        b=c;
    }
    getch();
}