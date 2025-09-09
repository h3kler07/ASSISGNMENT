#include <stdlib.h>

int main(){
    int gross;
    printf("Enter gross salary :- ");
    scanf("%d \n",&gross);
    int total = gross*0.1 + gross*0.12;
    printf("total salary is : - %d",total);
    return 0;
}