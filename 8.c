#include <stdio.h>
int main() {
int a = 5, b = 10, temp;
printf("previously a :- %d and b :- %d \n",a,b);
temp = a;
a = b;
b = temp;
printf("now a :- %d and b :- %d \n",a,b);
return 0;
}