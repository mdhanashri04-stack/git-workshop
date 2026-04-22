#include<stdio.h>
void main()
{
    float c,f;
    clrscr();

    printf("Enter temperature in Fahrenheit:");
    scanf("%f",&f);

    c=(f-32)*5/9;
    printf("Temprature in celsius=%0.2f\n",c);
    getch();
}