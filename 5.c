#include <stdlib.h>
int main(){
    float a,b;
    printf("enter first number :- \n");
    scanf("%f",&a);
    printf("enter second number :- \n");
    scanf("%f",&b);
    printf("sum of %f and %f is %f \n",a,b,a+b);
    printf("product of %f and %f is %f \n",a,b,a*b);
    printf("difference of %f and %f is %f \n",a,b,a-b);
    if (b != 0){
        printf("division of %f and %f is %f \n",a,b,a/b);
    }
    else{
        printf("can't divide by 0 \n");
    }
    return 0;
}