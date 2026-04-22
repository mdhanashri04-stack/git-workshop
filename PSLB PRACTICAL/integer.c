#include <stdio.h>
int main()
{
    int a,b,r;
    printf("enter first integer:a");
    scanf("%d",&a);
    printf("enter second integer:b");
    scanf("%d",&b);
    while(b!=0)
    {
        r=b;
        b=a%b;
        r=a;
    }
    printf("GCD=%d\n",a);
    return 0;
}