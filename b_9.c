#include <stdio.h>

int main() {
    int num1, num2;
    double result;
    printf("Enter two integers (numerator and denominator): ");
    scanf("%d %d", &num1, &num2);
    if (num2 == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 1;
    }
    result = (double)num1 / num2;
    printf("Result of division: %.2lf\n", result);
    return 0;
}
