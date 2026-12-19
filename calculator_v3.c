#include <stdio.h>

int main()
{

    char operator;
    double num1;
    double num2;
    double result;

    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &operator);

    printf("Enter first number 1: ");
    scanf("%lf", &num1);

    printf("Enter second number 2: ");
    scanf("%lf", &num2);

    switch(operator)
    {
        case '+':
            result = num1 + num2;
            printf("\nresult: %.21f", result);
            break;
        case '-':
            result = num1 - num2;
            printf("\nresult: %.21f", result);
            break;
        case '*':
            result = num1 * num2;
            printf("\nresult: %.21f", result);
            break;
        case '/':
            result = num1 / num2;
            printf("\nresult: %.21f", result);
            break;
    default:
        printf("%c is an invalid operator", operator);
    }
    printf("%c is an invalid operator", operator);
    return 0;
}