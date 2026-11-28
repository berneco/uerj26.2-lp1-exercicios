#include <stdio.h>

int main(void) {
    int n1, n2, maior, menor;
    printf("me dê um inteiro:\n"); scanf("%d",&n1);
    printf("me dê outro inteiro:\n"); scanf("%d",&n2);
    if (n1 > n2) {
        maior = n1; menor = n2;
    } else {
        maior = n2; menor = n1;
    }
    while (menor <= maior) {
        printf("%d\n",menor);
        menor = menor + 1;
    }
    return 0;
}