#include <stdio.h>

int main() {
    int a, b, c;
    int max_if_else, max_ternary;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c)
        max_if_else = a;
    else if (b >= a && b >= c)
        max_if_else = b;
    else
        max_if_else = c;
    printf("Greatest using if-else: %d\n", max_if_else);
    printf("Greatest using ternary operator: %d\n", max_ternary);

    return 0;
}
