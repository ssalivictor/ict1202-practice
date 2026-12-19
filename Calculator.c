#include<stdio.h>
int main(void)
{
    int num1, num2, sum, diff, product, reminder, qoutient;

    printf("ENTER THE FIRST NUMBER");
    scanf("%d", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    reminder = num1 % num2;
    qoutient = num1 / num2;

    printf("%d + %d = %d\n", num1, num2, sum);
    printf("%d - %d = %d\n", num1, num2, diff);
    printf("%d * %d = %d\n", num1, num2, product);
    printf("%d %% %d = %d\n", num1, num2, reminder);
    printf("%d / %d = %d\n", num1, num2, qoutient);

    return 0;
}