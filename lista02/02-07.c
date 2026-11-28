#include <stdio.h>

int main(void) {
    int qt = 20, i = 0, v, e, d, p, pmaior = 0, pmenor = 0, primeiro = 1;
    char nomes[20][255]; 
    char* nomeMAIOR; char* nomeMENOR;
    while (i < qt) {
        printf("nome do time:\n"); scanf("%s", nomes[i]);
        printf("qt de vitorias:\n"); scanf("%d", &v);
        printf("qt de empates:\n"); scanf("%d", &e);
        printf("qt de derrotas:\n"); scanf("%d", &d);
        p = 3 * v + e;
        if (primeiro == 1) {
            pmaior = p; pmenor = p;
            nomeMAIOR = nomes[i];
            nomeMENOR = nomes[i];
            primeiro = 0;
        }
        if (p > pmaior) {
            pmaior = p; nomeMAIOR = nomes[i];
        }
        if (p < pmenor) {
            pmenor = p; nomeMENOR = nomes[i];
        }
        i = i + 1;
    }
    printf("o time com mais pontos é o %s (%d pontos)\n", nomeMAIOR, pmaior);
    printf("o time com menos pontos é o %s (%d pontos)\n", nomeMENOR, pmenor);
    return 0;
}
