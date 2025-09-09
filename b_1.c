#include <stdio.h>
#include <math.h>

int main() {
    double angle, value;

    // sin() and cos()
    angle = 45.0;
    double radians = angle * 3.14 / 180.0; // convert degrees to radians

    printf("sin(%.2f degrees) = %.4f\n", angle, sin(radians));
    printf("cos(%.2f degrees) = %.4f\n", angle, cos(radians));

    // log()
    value = 10.0;
    printf("log(%.2f) = %.4f (natural log)\n", value, log(value));
    printf("log10(%.2f) = %.4f (base-10 log)\n", value, log10(value));

    // pow()
    double base = 2.0, exponent = 3.0;
    printf("pow(%.2f, %.2f) = %.2f\n", base, exponent, pow(base, exponent));

    // sqrt()
    value = 16.0;
    printf("sqrt(%.2f) = %.2f\n", value, sqrt(value));

    return 0;
}
