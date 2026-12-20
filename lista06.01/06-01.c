#include <stdio.h>

void preenche (int* xs, int n){
    float total = 0;
    for (int i = 0; i < n; i++){
        printf("insira um inteiro para adicionar à lista: ");
        scanf("%d",(xs + i));
        total = total + *(xs + i);
    }
    printf("a média é %f", total/n);
}

int main (void){
    int vec[100]; int num; int cobaia = 0;
    printf("me dê um número n: \n"); scanf("%d",&num);
    preenche(vec,num);
    return 0;
}