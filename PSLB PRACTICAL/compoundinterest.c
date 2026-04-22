#include<stdio.h>
#include<conio.h>
void main()
{
    float P,R,Amount,CI;
    int T,i;
    clrscr();
    printf("Enter Principal:");
    scanf("%f",&P);
    printf("Enter Rate:");
    scanf("%f",&R);
    printf("Enter Time(in years):");
    scanf("%f",&T);
    Amount=P;
    for(i=1;i<T;i++)
    {
        Amount=Amount*(1+R/100);
    }
    CI=Amount-P;
    printf("\nCoumpound Interest=%.2f",CI);
    getch();
}