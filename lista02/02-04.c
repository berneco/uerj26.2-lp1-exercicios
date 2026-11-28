#include <stdio.h>

int main(void) {
    int mile; printf("insira sua velocidade em milha/h:\n"); scanf("%d",&mile);
    int km = mile * 1.6;
    if (km > 100) {
        printf("DESACELERE");
    } if (km <= 100) {
        if (km >= 80) {
            printf("MANTENHA");
        } if (km < 80) {
            printf("ACELERE");
        }
    }
    return 0;
}