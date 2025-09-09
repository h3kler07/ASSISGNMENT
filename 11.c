#include <stdlib.h>
#include <math.h>
int main(){
    // CI = P*(1+r/n)^nt
    int p,r,t,n;
    int p = 100;
    int r = 12;
    int t = 5;
    int n = 5;
    int ci = p*pow((1+r/n),n*t);
    printf("compund interest is %d",ci);

    return 0;
}