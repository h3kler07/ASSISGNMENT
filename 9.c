#include <stdlib.h>

int main(){
    int r;
    printf("enter the radius :- ");
    scanf("%d \n",&r);
    int area = 3.14*r*r;
    printf("area of the cirlce with radius %d is %d",r,area);
    return 0;
}