#include <stdio.h>

void troca (int *a, int *b){
    int cobaia = *a;
    *a = *b;
    *b = cobaia;
}

int main (void){
    int x = 10, y = 20;
    troca(&x, &y);
    printf("%d %d\n", x, y);
    return 0;
}