#include <stdio.h>

int main(void) {
    short temps[50]; short acima = 0;
    short index = 0, soma = 0;
    while (index < 50) {
        printf("insira a %dª temperatura:\n",index+1);
        scanf("%hd",&temps[index]);
        while (temps[index] > 100 || temps[index] < -100) {
            printf("tente novamente:\n");
            scanf("%hd",&temps[index]);
        }
        soma = soma + temps[index];
        index = index + 1;
    }
    short media = soma/50;
    index = 0;
    while (index < 50) {
        if (temps[index] > media) {
            acima = acima+1;
        }
        index = index + 1;
    }
    printf("a média das temperaturas é %d\ne %d dessas temperaturas estão acima da média",media,acima);
    return 0;
}