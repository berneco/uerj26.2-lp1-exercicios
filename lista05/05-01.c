#include <stdio.h>

int main (void){
    int a,b; int* p;
    printf("insira valor do inteiro a: \n"); scanf("%d",&a);
    printf("insira valor do inteiro b: \n"); scanf("%d",&b);
    printf("ANTES| inteiro a: %d e inteiro b: %d\n",a,b);
    if (a > b){
        p = &a;
    } else {
        p = &b;
    } 
    *p = *p - 50;
    printf("DEPOIS| inteiro a: %d e inteiro b: %d\n",a,b);
    return 0;
}