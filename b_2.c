#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    double discriminant, root1, root2;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);


    if (a == 0) {
        printf("a cannot be zero\n");
        return 1;
    }


    discriminant = b * b - 4 * a * c;

    if (discriminant < 0) {
        printf("The equation has imaginary roots\n");
    } else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("Roots are equal\n");
        printf("Root = %.2f\n", root1);
    } else {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Root 1 = %.2f\n", root1);
        printf("Root 2 = %.2f\n", root2);
    }

    return 0;
}
