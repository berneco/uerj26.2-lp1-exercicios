#include <stdio.h>

int main(void) {
    int soma = 0, check = 1;
    while (check != 0) {
        int num; printf("me diga um número:\n"); scanf("%d",&num);
        soma = soma + num; check = num;
    }
    printf("a soma desses números é %d",soma);
    return 0;
}