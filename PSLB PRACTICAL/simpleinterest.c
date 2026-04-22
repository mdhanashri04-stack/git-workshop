#include<stdio.h>
#include<conio.h>
void main()
{
    float P,R,T,SI;
    clrscr();
    printf("Enter Principal:");
    scanf("%f",&P);
    printf("Enter Rate:");
    scanf("%f",&R);
    printf("Enter Time:");
    scanf("%f",&T);
    SI=("P*R*T")/100;
    printf("\nSimple Interest=%.2f",SI);
    getch();
}