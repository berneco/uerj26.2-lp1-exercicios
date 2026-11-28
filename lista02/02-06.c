#include <stdio.h>

int main(void) {
    int somatorio = 0, user;
    printf("insira um inteiro:\n"); scanf("%d", &user);
    while (user != 0) {
        somatorio = somatorio + user*user;
        user = user - 1;
    }
    printf("o valor do somatorio é %d",somatorio);
    return 0;
}