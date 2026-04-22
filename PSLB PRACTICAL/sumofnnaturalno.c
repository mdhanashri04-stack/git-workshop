#include<stdio>
void main()
{
    int n,i,sum=0;
    clrscr();
    printf("Enter value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum+=i;
    }
    printf("Sum=%d\n",sum);
    getch();
}