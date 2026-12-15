#include <stdio.h>

void compra (int* conta, int valor) {
    *conta = *conta - valor;
}

int main (void){
    int conta01, conta02;
    int compras[] = { 100, 50, 80, 30, 20 };
    int* p1 = &conta01; int* p2 = &conta02;
    printf("insira a quantidade de saldo na conta 1: \n"); scanf("%d",&conta01);
    printf("insira a quantidade de saldo na conta 2: \n"); scanf("%d",&conta02);
    for (int i = 0; i < 5; i++){
        if ((conta01 > conta02)||(conta01 == conta02)){
            compra(p1,compras[i]);
            printf("após compra: conta1: %d | conta2: %d\n",*p1,*p2);
        } else if (conta02 > conta01){
            compra(p2,compras[i]);
            printf("após compra: conta1: %d | conta2: %d\n",*p1,*p2);
        }
    }
    return 0;
}