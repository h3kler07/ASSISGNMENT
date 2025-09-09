#include <stdio.h>

int main() {
    int num, shift;
    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Enter number of positions to shift: ");
    scanf("%d", &shift);

    int leftShift = num << shift;
    printf("\nLeft Shift (%d << %d) = %d\n", num, shift, leftShift);

    int rightShift = num >> shift;
    printf("Right Shift (%d >> %d) = %d\n", num, shift, rightShift);

    return 0;
}