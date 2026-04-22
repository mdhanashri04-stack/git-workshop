#include<stdio.h>
void main()
{
    char op;
    float num1, num2;
    clrscr();
    printf("Enter Operator(+,-,*,/):");
    scanf("%c",&op);
    printf("Enter Two numbers:");
    scanf("%f %f,&num1,&num2");
    {
        case'+':
        printf("Result=%0.2f\n",num1+num2);
        break;
        case'-':
        printf("Result=%0.2f\n",num1-num2);
        break;
        case'*':
        printf("Result=%0.2f\n",num1*num2);
        break;
        case'/':
        if(num2!=0)
        printf("Result=%0.2f\n",num1/num2);
        elseprintf("Error:Division by Zero not allowed!\n");
        break;
        default:
        printf("invalid Operator!\n");
    }
    getch();
}