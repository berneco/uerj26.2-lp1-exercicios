#include <stdio.h>

void compra (int* conta, int valor) {
    *conta = *conta - valor;
}

int main (void){
    int conta01, conta02; int valor = 500;
    int* p1 = &conta01; int* p2 = &conta02;
    printf("insira a quantidade de saldo na conta 1: \n"); scanf("%d",&conta01);
    printf("insira a quantidade de saldo na conta 2: \n"); scanf("%d",&conta02);
    if (conta01 > conta02){
        compra(p1,valor);
    } else if (conta02 > conta01){
        compra(p2,valor);
    }
    printf("após compra: conta1: %d | conta2: %d",*p1,*p2);
    return 0;
}