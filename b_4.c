#include <stdio.h>

int main() {
    int a = 10, b = 5;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    a += b;
    printf("After a += b, a = %d\n", a);

    a -= b;
    printf("After a -= b, a = %d\n", a);

    a *= b;
    printf("After a *= b, a = %d\n", a);

    a /= b;
    printf("After a /= b, a = %d\n", a);

    a %= b;
    printf("After a %%= b, a = %d\n", a);

    return 0;
}
