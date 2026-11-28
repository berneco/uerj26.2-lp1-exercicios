#include <stdio.h>

int main(void) {
    float cost;
    printf("insira o valor do celular em dólar:\n");
    scanf("%f",&cost);
    if ((cost * 3.17) <= 1000) {
        printf("BOM NEGÓCIO");
    }
    return 0;
}