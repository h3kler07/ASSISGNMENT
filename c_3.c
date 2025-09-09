#include <stdio.h>

int main() {
    int num1, num2, result;
    char operator;
    printf("Enter first integer: ");
    scanf("%d", &num1);

    printf("Enter an operator (+, -, *, /, %): ");
    scanf(" %c", &operator);
    printf("Enter second integer: ");
    scanf("%d", &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("Result: %d + %d = %d\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result: %d - %d = %d\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result: %d * %d = %d\n", num1, num2, result);
            break;

        case '/':
            if (num2 == 0)
                printf("Error: Division by zero is not allowed.\n");
            else {
                double div_result = (double)num1 / num2;
                printf("Result: %d / %d = %.2lf\n", num1, num2, div_result);
            }
            break;

        case '%':
            if (num2 == 0)
                printf("Error: Division by zero is not allowed.\n");
            else {
                result = num1 % num2;
                printf("Result: %d %% %d = %d\n", num1, num2, result);
            }
            break;

        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
