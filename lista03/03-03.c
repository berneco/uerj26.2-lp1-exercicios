#include <stdio.h>

int main(void) {
    signed char temps[50];
    int temp;
    int index = 0, soma = 0, acima = 0;

    while (index < 50) {
        printf("insira a %dª temperatura:\n", index + 1); scanf("%d", &temp);
        while (temp > 100 || temp < -100) {
            printf("tente novamente:\n"); scanf("%d", &temp);
        }
        temps[index] = temp;
        soma = soma + temps[index];
        index = index + 1;
    }
    float media = soma / 50.0;
    index = 0;
    while (index < 50) {
        if (temps[index] > media) {
            acima = acima + 1;
        }
        index = index + 1;
    }
    printf("a média das temperaturas é %.2f\n", media);
    printf("e %d dessas temperaturas estão acima da média\n", acima);
    return 0;
}
