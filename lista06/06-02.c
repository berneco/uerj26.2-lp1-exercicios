#include <stdio.h>

void remover (int *vet, int i){
    for (int k = i; k < 4; k++){
        *(vet+k) = *(vet+k+1);
    }
    *(vet+4) = 0;
}

int main (void){
    int vet[5]; int j;
    for (int i = 0; i < 5; i++){
        printf("coloque um número na %dª posição do vetor: \n", i);
        scanf("%d",&vet[i]);
    }
    for (int i = 0; i < 5; i++){
        printf("%d ",*(vet + i));
    } printf("\n");
    printf("indique um índice da lista para remover: \n");
    scanf("%d",&j);
    remover(vet, j);
    for (int i = 0; i < 5; i++){
        printf("%d ",*(vet + i));
    } printf("\n");
    return 0;
}