#include<stdio.h>
int main(void)
{
    float num1, num2, result;
    printf("Enter THE FIRST NUMBER: ");
    scanf("%f", &num1);
    printf("Enter THE SECOND NUMBER: ");
    scanf("%f", &num2);
    printf("\nOPERATIONS AVAILABLE:");
    printf("\nENTER 1-ADD, 2-SUBTRACT, 3-MULTIPLY, 4-DIVIDE\n");
    scanf("%d",&result);
    if(result == 1)
        result = num1 + num2;
    else if(result == 2)
        result = num1 - num2;
    else if(result == 3)
        result = num1 * num2;
    else if(result == 4)
        result = num1 / num2;
    else
        printf("invalid input!");

        printf("\nTHE RESULT IS: %.1f", result);
    
    return 0;
}